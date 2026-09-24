"""
Login / session gate for the AquaSmart dashboard.

Credentials now live in db.py (SQLite, bcrypt-hashed) instead of a
static dict -- this module just handles the login form, the
Streamlit session, and sign-out. Account changes (password, display
name) go through db.py too; see update_display_name() and
try_change_password() below, used by the Settings tab in app.py.
"""

from __future__ import annotations

import streamlit as st

import db

SESSION_KEYS = ("auth_ok", "auth_user", "auth_role", "auth_display_name")

ROLE_LABELS = {"farmer": "Farmer", "engineer": "Engineer"}


def require_login() -> dict:
    """
    Renders a login form and blocks (via st.stop()) until it succeeds.
    Call this once, right after st.set_page_config(). Returns
    {"username", "role", "display_name"} for the signed-in user.
    """
    db.init_db()

    if st.session_state.get("auth_ok"):
        return {
            "username": st.session_state["auth_user"],
            "role": st.session_state["auth_role"],
            "display_name": st.session_state["auth_display_name"],
        }

    st.title("🐟 AquaSmart solution")
    st.subheader("Sign in")

    left, _ = st.columns([1, 2])
    with left:
        with st.form("login_form"):
            username = st.text_input("Username")
            password = st.text_input("Password", type="password")
            submitted = st.form_submit_button("Sign in")
        if submitted:
            user = db.verify_login(username.strip(), password)
            if user:
                st.session_state["auth_ok"] = True
                st.session_state["auth_user"] = user["username"]
                st.session_state["auth_role"] = user["role"]
                st.session_state["auth_display_name"] = user["display_name"]
                st.rerun()
            else:
                st.error("Wrong username or password.")

    st.stop()


def sign_out_button():
    if st.sidebar.button("🚪 Sign out"):
        for key in SESSION_KEYS:
            st.session_state.pop(key, None)
        st.rerun()


def refresh_session_display_name(username: str) -> None:
    """Re-sync session_state after the display name changed in the DB."""
    user = db.get_user(username)
    if user:
        st.session_state["auth_display_name"] = user["display_name"]


def update_display_name(username: str, new_display_name: str) -> None:
    db.update_display_name(username, new_display_name)
    refresh_session_display_name(username)


def try_change_password(username: str, current_password: str,
                         new_password: str) -> tuple[bool, str]:
    return db.change_password(username, current_password, new_password)
def try_create_user(username: str, password: str, role: str,
                     display_name: str = "") -> tuple[bool, str]:
    return db.create_user(username, password, role, display_name)


def list_users() -> list[dict]:
    return db.list_users()