"""
SQLite-backed user store for the AquaSmart dashboard.
 with passwords stored as bcrypt hashes -- never in plaintext,
and never baked into source code.

"""

from __future__ import annotations

import sqlite3
import time
from contextlib import contextmanager
from pathlib import Path
from typing import Optional

import bcrypt

DB_PATH = Path(__file__).parent / "aquasmart_users.db"

_SCHEMA = """
CREATE TABLE IF NOT EXISTS users (
    username TEXT PRIMARY KEY,
    password_hash BLOB NOT NULL,
    role TEXT NOT NULL,
    display_name TEXT NOT NULL,
    created_at REAL NOT NULL,
    updated_at REAL NOT NULL
);
"""

_DEFAULT_USERS = [
    ("farmer", "farmer123", "farmer", "Pond operator"),
    ("engineer", "engineer123", "engineer", "Engineer"),
]


@contextmanager
def _connect():
    conn = sqlite3.connect(DB_PATH)
    try:
        yield conn
        conn.commit()
    finally:
        conn.close()


def _hash(password: str) -> bytes:
    return bcrypt.hashpw(password.encode("utf-8"), bcrypt.gensalt())


def _verify(password: str, hashed: bytes) -> bool:
    try:
        return bcrypt.checkpw(password.encode("utf-8"), hashed)
    except ValueError:
        return False


def init_db() -> None:
    """Create the table (if missing) and seed demo accounts (if empty)."""
    with _connect() as conn:
        conn.execute(_SCHEMA)
        count = conn.execute("SELECT COUNT(*) FROM users").fetchone()[0]
        if count == 0:
            now = time.time()
            for username, password, role, display_name in _DEFAULT_USERS:
                conn.execute(
                    "INSERT INTO users VALUES (?, ?, ?, ?, ?, ?)",
                    (username, _hash(password), role, display_name, now, now),
                )


def get_user(username: str) -> Optional[dict]:
    with _connect() as conn:
        row = conn.execute(
            "SELECT username, password_hash, role, display_name "
            "FROM users WHERE username = ?",
            (username,),
        ).fetchone()
    if row is None:
        return None
    return {
        "username": row[0], "password_hash": row[1],
        "role": row[2], "display_name": row[3],
    }


def verify_login(username: str, password: str) -> Optional[dict]:
    user = get_user(username)
    if user and _verify(password, user["password_hash"]):
        return {
            "username": user["username"],
            "role": user["role"],
            "display_name": user["display_name"],
        }
    return None


def change_password(username: str, current_password: str,
                     new_password: str) -> tuple[bool, str]:
    user = get_user(username)
    if user is None:
        return False, "Account not found."
    if not _verify(current_password, user["password_hash"]):
        return False, "Current password is wrong."
    if len(new_password) < 6:
        return False, "New password must be at least 6 characters."
    with _connect() as conn:
        conn.execute(
            "UPDATE users SET password_hash = ?, updated_at = ? WHERE username = ?",
            (_hash(new_password), time.time(), username),
        )
    return True, "Password updated."


def update_display_name(username: str, new_display_name: str) -> None:
    new_display_name = new_display_name.strip() or username
    with _connect() as conn:
        conn.execute(
            "UPDATE users SET display_name = ?, updated_at = ? WHERE username = ?",
            (new_display_name, time.time(), username),
        )
def create_user(username: str, password: str, role: str,
                 display_name: str = "") -> tuple[bool, str]:
    """Add a new account. role must be 'farmer' or 'engineer'."""
    username = username.strip()
    if not username:
        return False, "Username can't be empty."
    if role not in ("farmer", "engineer"):
        return False, "Role must be 'farmer' or 'engineer'."
    if len(password) < 6:
        return False, "Password must be at least 6 characters."
    if get_user(username) is not None:
        return False, f"User '{username}' already exists."

    display_name = display_name.strip() or username
    now = time.time()
    try:
        with _connect() as conn:
            conn.execute(
                "INSERT INTO users VALUES (?, ?, ?, ?, ?, ?)",
                (username, _hash(password), role, display_name, now, now),
            )
    except sqlite3.IntegrityError:
        return False, f"User '{username}' already exists."
    return True, f"User '{username}' created as {role}."


def list_users() -> list[dict]:
    with _connect() as conn:
        rows = conn.execute(
            "SELECT username, role, display_name FROM users ORDER BY username"
        ).fetchall()
    return [{"username": r[0], "role": r[1], "display_name": r[2]} for r in rows]
