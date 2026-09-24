"""

    REUSE       -> send on the existing OSCORE context (default aiocoap
                   behaviour once a context is established).
    REKEY       -> REAL RFC 9528 EDHOC_KeyUpdate (see edhoc_rekey_patch.py):
                   a small POST/ACK signal exchange under the *existing*
                   context agrees a fresh context value, then both G and T
                   call lakers' edhoc_key_update() and re-derive OSCORE
                   keys -- no full handshake. Falls back to Full EDHOC only
                   if that signal exchange itself fails.
    FULL_EDHOC  -> force a fresh EDHOC handshake by clearing the cached
                   EdhocCredentials._established_context, then
                   mgr.new_context() on success (guide's C1 -> C2 pattern).
    REVOKE      -> block sending entirely once chi_t=1 (is_usable() ==
                   False); only a manual test-flag injection or a real
                   remediation step may create a new context afterwards.

"""

import asyncio
import csv
import json
import os
import time

import cbor2
import aiocoap
import psutil

from security_context_manager import (
    Action,
    Decision,
    MessageClass,
    SecurityContextManager,
    t_sync_max_from_policy,
)
import edhoc_rekey_patch  # noqa: F401  (import for its monkeypatching side effect)
import aiocoap.transports.oscore as _oscore_transport
from aiocoap import edhoc as _edhoc
from aiocoap.numbers.codes import UNAUTHORIZED as _UNAUTHORIZED
from aiocoap import oscore as _oscore
from aiocoap.transports.oscore import OSCOREAddress as _OSCOREAddress


async def _patched_request(self, request) -> None:
    msg = request.request
    secctx = msg.remote.security_context

    if isinstance(secctx, _edhoc.EdhocCredentials):
        if secctx._established_context is None:
            secctx._established_context = self.loop.create_task(
                secctx.establish_context(
                    wire=self._wire,
                    underlying_address=msg.remote.underlying_address,
                    underlying_proxy_scheme=msg.opt.proxy_scheme,
                    underlying_uri_host=msg.opt.uri_host,
                    logger=self.log.getChild("edhoc"),
                )
            )
        secctx = await secctx._established_context

    def protect(echo):
        if echo is None:
            msg_to_protect = msg
        else:
            if msg.opt.echo:
                self.log.warning(
                    "Overwriting the requested Echo value with the one to answer a 4.01 Unauthorized"
                )
            msg_to_protect = msg.copy(echo=echo)
        protected, original_request_seqno = secctx.protect(msg_to_protect)
        protected.remote = msg.remote.underlying_address
        wire_request = self._wire.request(protected)
        return (wire_request, original_request_seqno)

    wire_request, original_request_seqno = protect(None)

    def _check(more, unprotected_response):
        if more and not unprotected_response.code.is_successful():
            self.log.warning(
                "OSCORE protected message contained observe, but unprotected code is unsuccessful. Ignoring the observation."
            )
            return False
        return more

    try:
        protected_response = await wire_request.response
        unprotected = _oscore.verify_start(protected_response)
        secctx = secctx.context_from_response(unprotected)
        unprotected_response, _ = secctx.unprotect(protected_response, original_request_seqno)

        if unprotected_response.code == _UNAUTHORIZED and unprotected_response.opt.echo is not None:
            self.log.info("Answering the server's 4.01 Unauthorized / Echo as part of OSCORE B.1.2 recovery")
            wire_request, original_request_seqno = protect(unprotected_response.opt.echo)
            protected_response = await wire_request.response
            unprotected_response, _ = secctx.unprotect(protected_response, original_request_seqno)

        unprotected_response.remote = _OSCOREAddress(secctx, protected_response.remote)
        self.log.debug("Successfully unprotected %r into %r", protected_response, unprotected_response)

        more = protected_response.opt.observe is not None
        more = _check(more, unprotected_response)
        request.add_response(unprotected_response, is_last=not more)
        if not more:
            return

        async for protected_response in wire_request.observation:
            unprotected_response, _ = secctx.unprotect(protected_response, original_request_seqno)
            more = protected_response.opt.observe is not None
            more = _check(more, unprotected_response)
            unprotected_response.remote = _OSCOREAddress(secctx, protected_response.remote)
            request.add_response(unprotected_response, is_last=not more)
            if not more:
                return
        request.add_exception(
            NotImplementedError("End of observation should have been indicated in is_last, see above lines")
        )
    finally:
        pass


_oscore_transport.TransportOSCORE._request = _patched_request
# --- end patch ---

# --- Configuration -----------------------------------------------------

T_HOST = "127.0.0.1"
T_PORT = 5683
T_URI = f"coap://{T_HOST}:{T_PORT}/dt/update"
T_REKEY_URI = f"coap://{T_HOST}:{T_PORT}/dt/rekey"
URI_PATTERN = f"coap://{T_HOST}:{T_PORT}/*"

EDHOC_DIR = "edhoc_contexts"

LOG_FILE = "gateway_log.csv"
DATASET_FILE = "aquasmart_tinyml_dataset_v2.csv"
NUM_UPDATES = 50
INTERVAL_SECONDS = 3
REQUEST_TIMEOUT = 8
T_MAX = 45
P_SYNC_SECONDS = INTERVAL_SECONDS
K_MISSED = 3
T_SYNC_MAX = t_sync_max_from_policy(p_sync_seconds=P_SYNC_SECONDS, k_missed=K_MISSED)
T_MAX_NOTE = (
    "Dev/lab-accelerated value: no operational key-renewal "
    "policy defined yet, so a short value was chosen to make aging "
    "visible within a single run; not a claimed deployment lifetime."
)
REVOKE_TEST_AT_SEQ_INDEX = 20
REMEDIATION_AT_SEQ_INDEX = REVOKE_TEST_AT_SEQ_INDEX + 5
REKEY_SWITCH_GRACE_SECONDS = 0.3

RESOURCE_LOG_FILE = "resource_usage_log.csv"
RESOURCE_SAMPLE_INTERVAL_SECONDS = 1.0


def load_cbor(path):
    with open(path, "rb") as f:
        return cbor2.load(f)


def check_edhoc_context():
    needed = ["g.cosekey", "g_pub.cbor", "t_pub.cbor"]
    missing = [f for f in needed if not os.path.exists(os.path.join(EDHOC_DIR, f))]
    if missing:
        raise SystemExit(
            f"\nMissing EDHOC files in '{EDHOC_DIR}/': {missing}\n"
        )


def load_readings(n=NUM_UPDATES):
    readings = []
    with open(DATASET_FILE, newline="") as f:
        reader = csv.DictReader(f)
        for i, row in enumerate(reader):
            if i >= n:
                break
            readings.append({
                "seq": int(row["sample_id"]),
                "pond_id": row["pond_id"],
                "temperature": float(row["temperature_c"]),
                "pH": float(row["ph"]),
                "dissolved_oxygen": float(row["dissolved_oxygen_mg_l"]),
                "turbidity": float(row["turbidity_ntu"]),
                "ammonia": float(row["ammonia_mg_l"]),
                "nitrates": float(row["nitrates_mg_l"]),
                "fish_activity_index": float(row["fish_activity_index"]),
                "timestamp": row["timestamp"],
                "message_type": "Critical" if row["is_urgent"] == "1" else "Routine",
            })
    return readings


def build_payload(reading: dict) -> bytes:
    return json.dumps(reading).encode("utf-8")


def init_log_file():
    if not os.path.exists(LOG_FILE):
        with open(LOG_FILE, "w", newline="") as f:
            writer = csv.writer(f)
            writer.writerow([
                "seq", "send_time", "ack_time", "latency_ms", "success",
                "plaintext_size_bytes", "response_code", "context_id",
                "decided_action", "executed_action",
            ])


def log_result(seq, send_time, ack_time, latency_ms, success, plaintext_size, response_code,
                context_id, decided_action, executed_action):
    with open(LOG_FILE, "a", newline="") as f:
        writer = csv.writer(f)
        writer.writerow([
            seq, send_time, ack_time, latency_ms, success,
            plaintext_size, response_code, context_id,
            decided_action, executed_action,
        ])


def init_resource_log_file():
    if not os.path.exists(RESOURCE_LOG_FILE):
        with open(RESOURCE_LOG_FILE, "w", newline="") as f:
            writer = csv.writer(f)
            writer.writerow([
                "timestamp",
                "system_cpu_percent", "system_ram_used_mb", "system_ram_percent",
                "process_cpu_percent", "process_ram_mb",
            ])


def _log_resource_sample(proc):
    with open(RESOURCE_LOG_FILE, "a", newline="") as f:
        writer = csv.writer(f)
        vm = psutil.virtual_memory()
        writer.writerow([
            time.time(),
            psutil.cpu_percent(interval=None),
            round(vm.used / (1024 * 1024), 2),
            vm.percent,
            proc.cpu_percent(interval=None),
            round(proc.memory_info().rss / (1024 * 1024), 2),
        ])


async def sample_resources():
    proc = psutil.Process(os.getpid())
    psutil.cpu_percent(interval=None)
    proc.cpu_percent(interval=None)
    try:
        while True:
            await asyncio.sleep(RESOURCE_SAMPLE_INTERVAL_SECONDS)
            await asyncio.get_event_loop().run_in_executor(
                None, _log_resource_sample, proc
            )
    except asyncio.CancelledError:
        pass


# --- Real EDHOC_KeyUpdate-based Rekey ---------------------------------------

async def perform_rekey(context, edhoc_creds):
    """
    Real RFC 9528 EDHOC_KeyUpdate rekey. Sends one small POST to
    T_REKEY_URI (protected under the *current* keys) carrying a fresh
    random context value; T queues its own rekey() to fire right after it
    sends its ack (still under the OLD keys); once G gets that ack back
    (decrypted fine, since it's still under OLD keys), G calls rekey() on
    its own side. Both are now on matching new keys for every following
    exchange -- no full handshake needed.
    """
    rekey_context = os.urandom(16)
    request = aiocoap.Message(code=aiocoap.POST, payload=rekey_context, uri=T_REKEY_URI)

    send_time = time.time()
    send_perf = time.perf_counter()
    try:
        response = await asyncio.wait_for(
            context.request(request).response, timeout=REQUEST_TIMEOUT
        )
        ack_time = time.time()
        latency_ms = round((time.perf_counter() - send_perf) * 1000, 2)
        if not response.code.is_successful():
            return False, latency_ms, len(rekey_context)
    except (asyncio.TimeoutError, Exception):
        return False, None, len(rekey_context)

    # Ack received and decrypted successfully under the OLD keys -- now
    # switch this side to the new ones derived from the same context.
    secctx = await edhoc_creds._established_context
    secctx.rekey(rekey_context)
    await asyncio.sleep(REKEY_SWITCH_GRACE_SECONDS)

    return True, latency_ms, len(rekey_context)


# --- Core exchange with adaptive actions wired in ---------------------------

async def send_update(context, edhoc_creds, mgr, reading, seq_index):
    seq = reading["seq"]

    mgr.set_message_class(
        MessageClass.CRITICAL if reading["message_type"] == "Critical" else MessageClass.ROUTINE
    )

    # Manually inject the trusted test flag for the Laboratory Revoke test
    if seq_index == REVOKE_TEST_AT_SEQ_INDEX:
        print(f"[G] seq={seq} -> injecting trusted test flag (compromise_flag=true)")
        mgr.revoke()

   
    if seq_index == REMEDIATION_AT_SEQ_INDEX:
        print(f"[G] seq={seq} -> simulated trust restoration complete: "
              f"discarding {mgr.context_id}, running Full EDHOC ")
        mgr.new_context()
        edhoc_creds._established_context = None
        # Scripted recovery event, not an adaptive decision -- go straight
        # to Full EDHOC instead of letting decide() vote on it (it would
        # land on REKEY right after new_context(), triggering a redundant
        # EDHOC_KeyUpdate on top of the full handshake _patched_request
        # already performs once _established_context is None).
        inputs = mgr.metrics()
        decision = Decision(inputs=inputs, action=Action.FULL_EDHOC, context_id=mgr.context_id)
    else:
        decision = mgr.decide()

    decided_action = decision.action
    executed_action = decided_action

    rekey_latency_ms = None
    rekey_bytes = None
    result = "success"

    if decided_action == Action.REVOKE:
        print(f"[G] seq={seq} ({reading['message_type']}) -> BLOCKED: context "
              f"{decision.context_id} is revoked (chi_t=1). Not sending.")
        log_result(seq, time.time(), None, None, False, 0, "BLOCKED_REVOKED",
                   decision.context_id, decided_action.value, "REVOKE")
        mgr.record_outcome(decision, None, 0, "blocked_revoked")
        return

    if decided_action == Action.REKEY:
        rekey_ok, rekey_latency_ms, rekey_bytes = await perform_rekey(context, edhoc_creds)
        if rekey_ok:
            mgr.refresh_age()  # A_t resets; context_id and history do not
            latency_str = f"{rekey_latency_ms:.1f} ms" if rekey_latency_ms else "?"
            print(f"[G] seq={seq} -> real EDHOC_KeyUpdate rekey succeeded "
                  f"({latency_str}, {rekey_bytes}B signal)")
        else:
            print(f"[G] seq={seq} -> rekey signal failed, falling back to Full EDHOC")
            executed_action = Action.FULL_EDHOC
            edhoc_creds._established_context = None
            result = "rekey_failed_fallback_full_edhoc"
    elif decided_action == Action.FULL_EDHOC:
        edhoc_creds._established_context = None

    payload = build_payload(reading)
    request = aiocoap.Message(code=aiocoap.POST, payload=payload, uri=T_URI)

    send_time = time.time()
    send_perf = time.perf_counter()
    msg_latency_ms = None  # stays None on timeout/error -- logged as "" rather than 0
    try:
        response = await asyncio.wait_for(
            context.request(request).response, timeout=REQUEST_TIMEOUT
        )
        ack_time = time.time()
        success = response.code.is_successful()
        response_code = str(response.code)
        msg_latency_ms = round((time.perf_counter() - send_perf) * 1000, 2)
        if result == "success":
            result = "success" if success else "failure"
        tag = " [ran EDHOC]" if executed_action == Action.FULL_EDHOC else (
            " [rekeyed]" if executed_action == Action.REKEY else ""
        )
        print(f"[G] seq={seq} ({reading['message_type']}) ctx={decision.context_id} "
              f"decided={decided_action.value} executed={executed_action.value}{tag} "
              f"-> T responded {response_code} ({msg_latency_ms:.1f} ms)")
    except asyncio.TimeoutError:
        ack_time = None
        success = False
        response_code = "TIMEOUT"
        if result == "success":
            result = "timeout"
        print(f"[G] seq={seq} -> no response (timeout after {REQUEST_TIMEOUT}s)")
    except Exception as e:
        ack_time = None
        success = False
        response_code = f"ERROR:{e}"
        if result == "success":
            result = "error"
        print(f"[G] seq={seq} -> failed: {e}")

    mgr.on_exchange_result(success)
    if success:
        mgr.on_dt_sync_confirmed()
        if executed_action == Action.FULL_EDHOC:
            new_id = mgr.new_context()
            mgr.on_dt_sync_confirmed()
            print(f"  -> fresh security context established: {new_id}")

    log_result(seq, send_time, ack_time, msg_latency_ms, success, len(payload), response_code,
               decision.context_id, decided_action.value, executed_action.value)
    mgr.record_outcome(
        decision, msg_latency_ms, len(payload), result,
        rekey_signal_latency_ms=rekey_latency_ms,
        rekey_signal_bytes=rekey_bytes,
    )


async def main():
    check_edhoc_context()
    init_log_file()
    init_resource_log_file()
    readings = load_readings(NUM_UPDATES)

    g_pub = load_cbor(os.path.join(EDHOC_DIR, "g_pub.cbor"))
    t_pub = load_cbor(os.path.join(EDHOC_DIR, "t_pub.cbor"))

    context = await aiocoap.Context.create_client_context()

    context.client_credentials.load_from_dict({
        URI_PATTERN: {
            "edhoc-oscore": {
                "suite": 2,
                "method": 3,
                "own_cred_style": "by-key-id",
                "own_cred": g_pub,
                "private_key": load_cbor(os.path.join(EDHOC_DIR, "g.cosekey")),
                "peer_cred": t_pub,
            }
        }
    })
    edhoc_creds = context.client_credentials[URI_PATTERN]

    mgr = SecurityContextManager(
        t_max=T_MAX,
        t_sync_max=T_SYNC_MAX,
        theta1=0.167,
        theta2=0.476,
        window_size=20,
        log_file="security_context_log.csv",
        p_sync_seconds=P_SYNC_SECONDS,
        k_missed=K_MISSED,
        t_max_note=T_MAX_NOTE,
    )

    print(f"[G] Replaying {len(readings)} rows from {DATASET_FILE} to {T_URI}")
    print(f"[G] T_max={T_MAX}s  T_sync_max={T_SYNC_MAX}s (P_sync={P_SYNC_SECONDS}s, "
          f"K_missed={K_MISSED})  theta1={mgr.theta1} theta2={mgr.theta2}  ")

    resource_task = asyncio.create_task(sample_resources())
    try:
        for i, reading in enumerate(readings):
            await send_update(context, edhoc_creds, mgr, reading, i)
            await asyncio.sleep(INTERVAL_SECONDS)
    finally:
        resource_task.cancel()
        await asyncio.gather(resource_task, return_exceptions=True)

    print(f"[G] Done")


if __name__ == "__main__":
    asyncio.run(main())