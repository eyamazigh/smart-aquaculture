"""
    N_t = failed exchanges / recent exchanges                (rolling window)
    A_t = min(1, (now - t0) / T_max)                          (context age)
    M_t in {0, 0.5, 1} for Routine / Warning / Critical        (msg class)
    D_t = min(1, time_since_last_confirmed_DT_sync / T_sync_max)

    R_t = (N_t + A_t + M_t + D_t) / 4
    chi_t = 1               -> REVOKE   (checked before R_t)
    R_t < theta1             -> REUSE
    theta1 <= R_t < theta2   -> REKEY
    R_t >= theta2            -> FULL_EDHOC
"""

from __future__ import annotations

import csv
import os
import time
from collections import deque
from dataclasses import dataclass, field
from enum import Enum
from typing import Deque, Optional


class MessageClass(Enum):
    ROUTINE = "Routine"
    WARNING = "Warning"
    CRITICAL = "Critical"


_M_T_VALUES = {
    MessageClass.ROUTINE: 0.0,
    MessageClass.WARNING: 0.5,
    MessageClass.CRITICAL: 1.0,
}


class Action(Enum):
    REUSE = "REUSE"
    REKEY = "REKEY"
    FULL_EDHOC = "FULL_EDHOC"
    REVOKE = "REVOKE"


@dataclass
class DecisionInputs:
    N_t: float
    A_t: float
    M_t: float
    D_t: float
    chi_t: int
    R_t: Optional[float]


@dataclass
class Decision:
    inputs: DecisionInputs
    action: Action
    context_id: str
    timestamp: float = field(default_factory=time.time)


class SecurityContextManager:

    def __init__(
        self,
        t_max: float,
        t_sync_max: float,
        theta1: float = 0.167,
        theta2: float = 0.476,
        window_size: int = 20,
        log_file: str = "security_context_log.csv",
        p_sync_seconds: Optional[float] = None,
        k_missed: Optional[int] = None,
        t_max_note: str = "",
    ):
        if not (0 <= theta1 <= theta2 <= 1):
            raise ValueError("Require 0 <= theta1 <= theta2 <= 1")
        if t_max <= 0 or t_sync_max <= 0:
            raise ValueError("t_max and t_sync_max must be positive")

        self.t_max = t_max
        self.t_sync_max = t_sync_max
        self.theta1 = theta1
        self.theta2 = theta2
        self.window_size = window_size
        self.log_file = log_file
        self.p_sync_seconds = p_sync_seconds
        self.k_missed = k_missed
        self.t_max_note = t_max_note

        self._context_id_counter = 0
        self._init_log_file()
        self._log_config()
        self.new_context()

    def new_context(self) -> str:
        self._context_id_counter += 1
        self.context_id = f"C{self._context_id_counter}"
        self.t0 = time.time()
        self.last_dt_sync_time: Optional[float] = self.t0
        self._outcomes: Deque[bool] = deque(maxlen=self.window_size)
        self.message_class = MessageClass.ROUTINE
        self.chi_t = 0
        self.revoked = False
        return self.context_id

    def refresh_age(self) -> None:
        self.t0 = time.time()

    def revoke(self) -> None:
        self.chi_t = 1
        self.revoked = True

    def is_usable(self) -> bool:
        return not self.revoked

    def on_exchange_result(self, success: bool) -> None:
        self._outcomes.append(bool(success))

    def on_dt_sync_confirmed(self, when: Optional[float] = None) -> None:
        self.last_dt_sync_time = when if when is not None else time.time()

    def set_message_class(self, message_class: MessageClass) -> None:
        self.message_class = message_class

    def _compute_N_t(self) -> float:
        if not self._outcomes:
            return 0.0
        failed = sum(1 for ok in self._outcomes if not ok)
        return failed / len(self._outcomes)

    def _compute_A_t(self, now: float) -> float:
        return min(1.0, (now - self.t0) / self.t_max)

    def _compute_M_t(self) -> float:
        return _M_T_VALUES[self.message_class]

    def _compute_D_t(self, now: float) -> float:
        if self.last_dt_sync_time is None:
            # Defensive fallback only -- new_context() now seeds
            # last_dt_sync_time = t0, so a fresh context isn't treated as
            # fully stale before it's had any chance to sync. D_t still
            # grows normally from context creation, so a genuinely hung
            # first sync is flagged once it exceeds t_sync_max.
            return 1.0
        return min(1.0, (now - self.last_dt_sync_time) / self.t_sync_max)

    def metrics(self, now: Optional[float] = None) -> DecisionInputs:
        now = now if now is not None else time.time()
        N_t = self._compute_N_t()
        A_t = self._compute_A_t(now)
        M_t = self._compute_M_t()
        D_t = self._compute_D_t(now)
        R_t = None if self.chi_t == 1 else (N_t + A_t + M_t + D_t) / 4
        return DecisionInputs(N_t=N_t, A_t=A_t, M_t=M_t, D_t=D_t, chi_t=self.chi_t, R_t=R_t)

    def decide(self) -> Decision:
        inputs = self.metrics()
        if inputs.chi_t == 1:
            action = Action.REVOKE
        elif inputs.R_t < self.theta1:
            action = Action.REUSE
        elif inputs.R_t < self.theta2:
            action = Action.REKEY
        else:
            action = Action.FULL_EDHOC
        return Decision(inputs=inputs, action=action, context_id=self.context_id)

    def _init_log_file(self) -> None:
        if not os.path.exists(self.log_file):
            with open(self.log_file, "w", newline="") as f:
                writer = csv.writer(f)
                writer.writerow([
                    "timestamp", "N_t", "A_t", "M_t", "D_t", "chi_t", "R_t",
                    "action", "latency_ms", "bytes",
                    "rekey_signal_latency_ms", "rekey_signal_bytes",
                    "result", "context_id",
                ])

    def _config_log_file(self) -> str:
        base, ext = os.path.splitext(self.log_file)
        return f"{base}_config{ext or '.csv'}"

    def _log_config(self) -> None:
        path = self._config_log_file()
        is_new = not os.path.exists(path)
        with open(path, "a", newline="") as f:
            writer = csv.writer(f)
            if is_new:
                writer.writerow([
                    "timestamp", "t_max_seconds", "t_sync_max_seconds",
                    "p_sync_seconds", "k_missed", "theta1", "theta2",
                    "window_size", "t_max_note",
                ])
            writer.writerow([
                time.time(), self.t_max, self.t_sync_max,
                "" if self.p_sync_seconds is None else self.p_sync_seconds,
                "" if self.k_missed is None else self.k_missed,
                self.theta1, self.theta2, self.window_size, self.t_max_note,
            ])

    def record_outcome(self, decision, latency_ms, bytes_, result,
                        rekey_signal_latency_ms=None, rekey_signal_bytes=None) -> None:
        i = decision.inputs
        with open(self.log_file, "a", newline="") as f:
            writer = csv.writer(f)
            writer.writerow([
                decision.timestamp, round(i.N_t, 4), round(i.A_t, 4),
                round(i.M_t, 4), round(i.D_t, 4), i.chi_t,
                "" if i.R_t is None else round(i.R_t, 4), decision.action.value,
                "" if latency_ms is None else round(latency_ms, 2), bytes_,
                "" if rekey_signal_latency_ms is None else round(rekey_signal_latency_ms, 2),
                "" if rekey_signal_bytes is None else rekey_signal_bytes,
                result, decision.context_id,
            ])


def t_sync_max_from_policy(p_sync_seconds: float, k_missed: int) -> float:
    return p_sync_seconds * k_missed