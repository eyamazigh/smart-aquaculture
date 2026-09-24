from __future__ import annotations

import argparse
import os
import time
from pathlib import Path

import pandas as pd
import plotly.express as px
import plotly.graph_objects as go
import streamlit as st

import auth

try:
    from streamlit_autorefresh import st_autorefresh
    HAVE_AUTOREFRESH = True
except ImportError:
    HAVE_AUTOREFRESH = False


# --------------------------------------------------------------------------
# Page setup
# --------------------------------------------------------------------------

st.set_page_config(
    page_title="AquaSmart solution",
    page_icon="🐟",
    layout="wide",
)

user = auth.require_login()

ACTION_COLORS = {
    "REUSE": "#2ecc71",
    "REKEY": "#f39c12",
    "FULL_EDHOC": "#e67e22",
    "REVOKE": "#e74c3c",
}
RISK_COLORS = {"NORMAL": "#2ecc71", "URGENT": "#e74c3c", "n/a": "#95a5a6"}


# --------------------------------------------------------------------------
# CLI / data directory
# --------------------------------------------------------------------------

def get_data_dir() -> str:
    parser = argparse.ArgumentParser()
    parser.add_argument("--data-dir", default=".")
    args, _ = parser.parse_known_args()
    return args.data_dir


DEFAULT_DATA_DIR = get_data_dir()


# --------------------------------------------------------------------------
# Data loading (cached, short TTL so the "live" feed keeps moving)
# --------------------------------------------------------------------------

CACHE_TTL = 3  # seconds


@st.cache_data(ttl=CACHE_TTL)
def load_csv(path: str) -> pd.DataFrame:
    if not os.path.exists(path):
        return pd.DataFrame()
    try:
        return pd.read_csv(path)
    except pd.errors.EmptyDataError:
        return pd.DataFrame()


@st.cache_data(ttl=60)
def load_tinyml_reference(path: str) -> pd.DataFrame:
    """Loaded once per minute."""
    if not os.path.exists(path):
        return pd.DataFrame()
    cols = ["pond_id", "timestamp", "species", "tinyml_label", "is_urgent"]
    try:
        df = pd.read_csv(path, usecols=cols)
    except (pd.errors.EmptyDataError, ValueError):
        return pd.DataFrame()
    return df


def load_all(data_dir: str) -> dict:
    d = Path(data_dir)
    dt = load_csv(str(d / "cloud_dt_log.csv"))
    gw = load_csv(str(d / "gateway_log.csv"))
    sec = load_csv(str(d / "security_context_log.csv"))
    cfg = load_csv(str(d / "security_context_log_config.csv"))
    rekeys = load_csv(str(d / "cloud_dt_rekey_log.csv"))
    tinyml = load_tinyml_reference(str(d / "aquasmart_tinyml_dataset_v2.csv"))

    if not dt.empty:
        dt = dt.sort_values("seq").reset_index(drop=True)
        dt["recv_dt"] = pd.to_datetime(dt["recv_time"], unit="s")
        if not tinyml.empty:
            dt = dt.merge(
                tinyml,
                left_on=["pond_id", "sensor_timestamp"],
                right_on=["pond_id", "timestamp"],
                how="left",
            )
            dt["tinyml_label"] = dt["tinyml_label"].fillna("n/a")

    if not sec.empty:
        sec = sec.sort_values("timestamp").reset_index(drop=True)
        sec["ts_dt"] = pd.to_datetime(sec["timestamp"], unit="s")

    if not gw.empty:
        gw = gw.sort_values("seq").reset_index(drop=True)

    if not rekeys.empty:
        rekeys["ts_dt"] = pd.to_datetime(rekeys["recv_time"], unit="s")

    return {"dt": dt, "gw": gw, "sec": sec, "cfg": cfg, "rekeys": rekeys}


# --------------------------------------------------------------------------
# Sidebar controls
# --------------------------------------------------------------------------

with st.sidebar:
    st.markdown(
        f"**{user['display_name']}** · {auth.ROLE_LABELS.get(user['role'], user['role'])}"
    )
    auth.sign_out_button()
    st.divider()

    st.markdown("### ⚙️ Data source")
    data_dir = st.text_input("Log folder", value=DEFAULT_DATA_DIR)

    st.markdown("### 🔄 Live updates")
    auto = st.toggle("Auto-refresh", value=True)
    interval_s = st.slider("Refresh interval (s)", 2, 30, 5)
    if auto and HAVE_AUTOREFRESH:
        st_autorefresh(interval=interval_s * 1000, key="tick")
    elif auto and not HAVE_AUTOREFRESH:
        st.caption("Install `streamlit-autorefresh` for hands-free polling.")
    if st.button("Refresh now"):
        st.cache_data.clear()
        st.rerun()

    st.markdown("### 🚦 Alert thresholds")
    st.caption("Generic freshwater/tilapia guidelines — adjust to your species.")
    temp_lo, temp_hi = st.slider("Temperature °C", 15.0, 40.0, (26.0, 30.0))
    ph_lo, ph_hi = st.slider("pH", 4.0, 10.0, (6.5, 8.5))
    do_min = st.slider("Min dissolved O₂ (mg/L)", 0.0, 10.0, 4.0)
    ammonia_max = st.slider("Max ammonia (mg/L)", 0.0, 0.5, 0.05)
    nitrates_max = st.slider("Max nitrates (mg/L)", 0.0, 200.0, 50.0)

data = load_all(data_dir)
dt_df, gw_df, sec_df, cfg_df, rekeys_df = (
    data["dt"], data["gw"], data["sec"], data["cfg"], data["rekeys"]
)

if dt_df.empty:
    st.title("🐟 AquaSmart solution ")
    st.warning(
        f"No data found yet in `{data_dir}`. "
       
    )
    st.stop()


# --------------------------------------------------------------------------
# Header: freshness badge + last reading
# --------------------------------------------------------------------------

latest = dt_df.iloc[-1]
age_s = time.time() - float(latest["recv_time"])
is_live = age_s < max(30, interval_s * 4)

st.title("🐟 AquaSmart solution")
head_l, head_r = st.columns([3, 1])
with head_l:
    st.caption(
        f"Pond **{latest['pond_id']}** · last reading "
        f"{latest['recv_dt']:%Y-%m-%d %H:%M:%S} "
        f"({age_s:,.0f}s ago) · {len(dt_df)} messages received"
    )
with head_r:
    if is_live:
        st.success("🟢 LIVE", icon="🟢")
    else:
        st.error("🔴 STALE FEED", icon="🔴")


# --------------------------------------------------------------------------
# KPI row
# --------------------------------------------------------------------------

def metric_with_alert(col, label, value, unit, ok):
    with col:
        st.metric(label, f"{value:.2f} {unit}")
        if not ok:
            st.caption("⚠️ out of range")


k1, k2, k3, k4, k5, k6, k7 = st.columns(7)
metric_with_alert(k1, "Temperature", latest["temperature"], "°C",
                   temp_lo <= latest["temperature"] <= temp_hi)
metric_with_alert(k2, "pH", latest["pH"], "",
                   ph_lo <= latest["pH"] <= ph_hi)
metric_with_alert(k3, "Dissolved O₂", latest["dissolved_oxygen"], "mg/L",
                   latest["dissolved_oxygen"] >= do_min)
metric_with_alert(k4, "Turbidity", latest["turbidity"], "NTU", True)
metric_with_alert(k5, "Ammonia", latest["ammonia"], "mg/L",
                   latest["ammonia"] <= ammonia_max)
metric_with_alert(k6, "Nitrates", latest["nitrates"], "mg/L",
                   latest["nitrates"] <= nitrates_max)
metric_with_alert(k7, "Fish activity", latest["fish_activity_index"], "idx", True)

if "tinyml_label" in dt_df.columns and latest.get("tinyml_label") == "URGENT":
    st.error("🚨 AI risk model flags this reading as **URGENT** — check the pond.")


# --------------------------------------------------------------------------
# Tabs
# --------------------------------------------------------------------------

is_engineer = user["role"] == "engineer"
if is_engineer:
    tab_farm, tab_security, tab_raw, tab_settings = st.tabs(
        ["🐟 Farm dashboard", "🔐 Security & sync health",
         "📄 Raw logs", "⚙️ Settings"]
    )
else:
    tab_farm, tab_settings = st.tabs(["🐟 Farm dashboard", "⚙️ Settings"])
    tab_security = tab_raw = None

# ---- Tab 1: Farm dashboard ------------------------------------------------
with tab_farm:
    def band_chart(df, y, title, unit, lo=None, hi=None):
        fig = px.line(df, x="recv_dt", y=y, markers=True, title=title)
        fig.update_traces(line_color="#1f9d7a")
        if lo is not None:
            fig.add_hline(y=lo, line_dash="dot", line_color="#e67e22",
                           annotation_text="min")
        if hi is not None:
            fig.add_hline(y=hi, line_dash="dot", line_color="#e67e22",
                           annotation_text="max")
        fig.update_layout(
            height=260, margin=dict(l=10, r=10, t=40, b=10),
            yaxis_title=unit, xaxis_title=None, showlegend=False,
        )
        return fig

    c1, c2 = st.columns(2)
    c1.plotly_chart(band_chart(dt_df, "temperature", "Temperature", "°C",
                                temp_lo, temp_hi), use_container_width=True)
    c2.plotly_chart(band_chart(dt_df, "dissolved_oxygen", "Dissolved Oxygen",
                                "mg/L", do_min, None), use_container_width=True)

    c3, c4 = st.columns(2)
    c3.plotly_chart(band_chart(dt_df, "pH", "pH", "", ph_lo, ph_hi),
                     use_container_width=True)
    c4.plotly_chart(band_chart(dt_df, "ammonia", "Ammonia", "mg/L",
                                None, ammonia_max), use_container_width=True)

    c5, c6 = st.columns(2)
    c5.plotly_chart(band_chart(dt_df, "nitrates", "Nitrates", "mg/L",
                                None, nitrates_max), use_container_width=True)
    c6.plotly_chart(band_chart(dt_df, "turbidity", "Turbidity", "NTU"),
                     use_container_width=True)

    st.plotly_chart(band_chart(dt_df, "fish_activity_index",
                                "Fish activity index", "idx"),
                     use_container_width=True)


    st.markdown("#### Recent readings")
    show_cols = ["recv_dt", "seq", "pond_id", "temperature", "pH",
                 "dissolved_oxygen", "turbidity", "ammonia", "nitrates",
                 "fish_activity_index", "message_type"]
    if "tinyml_label" in dt_df.columns:
        show_cols.append("tinyml_label")
    st.dataframe(
        dt_df[show_cols].tail(15).sort_values("recv_dt", ascending=False),
        use_container_width=True, hide_index=True,
    )

# ---- Tab 2 & 3: engineer-only views ------------------------------------
if is_engineer:
    with tab_security:
        if sec_df.empty:
            st.info("No security_context_log.csv found yet.")
        else:
            theta1 = theta2 = None
            if not cfg_df.empty:
                last_cfg = cfg_df.iloc[-1]
                theta1, theta2 = float(last_cfg["theta1"]), float(last_cfg["theta2"])
                cfgc1, cfgc2, cfgc3, cfgc4 = st.columns(4)
                cfgc1.metric("T_max", f"{last_cfg['t_max_seconds']:.0f}s")
                cfgc2.metric("T_sync_max", f"{last_cfg['t_sync_max_seconds']:.0f}s")
                cfgc3.metric("theta1 / theta2", f"{theta1:.3f} / {theta2:.3f}")
                cfgc4.metric("Window size", f"{int(last_cfg['window_size'])}")

            latest_sec = sec_df.iloc[-1]
            sc1, sc2, sc3 = st.columns(3)
            sc1.metric("Active security context", latest_sec["context_id"])
            sc2.metric("Last decided action", latest_sec["action"])
            sc3.metric("Contexts used so far", sec_df["context_id"].nunique())

            fig_r = go.Figure()
            fig_r.add_trace(go.Scatter(
                x=sec_df["ts_dt"], y=sec_df["R_t"], mode="lines+markers",
                name="R_t", line=dict(color="#2c7fb8"),
            ))
            if theta1 is not None:
                fig_r.add_hline(y=theta1, line_dash="dash", line_color="#f39c12",
                                 annotation_text="theta1 (reuse/rekey)")
                fig_r.add_hline(y=theta2, line_dash="dash", line_color="#e74c3c",
                                 annotation_text="theta2 (rekey/full)")
            fig_r.update_layout(
                title="Risk score R_t over time", height=320,
                margin=dict(l=10, r=10, t=40, b=10), yaxis_title="R_t",
            )
            st.plotly_chart(fig_r, use_container_width=True)

            colA, colB = st.columns(2)
            with colA:
                action_counts = sec_df["action"].value_counts().reset_index()
                action_counts.columns = ["action", "count"]
                fig_a = px.pie(action_counts, names="action", values="count",
                                color="action", color_discrete_map=ACTION_COLORS,
                                title="Adaptive action mix")
                fig_a.update_layout(height=320, margin=dict(l=10, r=10, t=40, b=10))
                st.plotly_chart(fig_a, use_container_width=True)
            with colB:
                overhead = sec_df.groupby("action").agg(
                    avg_latency_ms=("latency_ms", "mean"),
                    avg_bytes=("bytes", "mean"),
                    count=("action", "size"),
                ).reset_index()
                fig_o = px.bar(overhead, x="action", y="avg_latency_ms",
                                color="action", color_discrete_map=ACTION_COLORS,
                                title="Avg latency by action (ms)")
                fig_o.update_layout(height=320, showlegend=False,
                                     margin=dict(l=10, r=10, t=40, b=10))
                st.plotly_chart(fig_o, use_container_width=True)

            if not rekeys_df.empty:
                st.markdown(f"#### EDHOC rekey / re-establishment events ({len(rekeys_df)})")
                st.dataframe(rekeys_df[["ts_dt", "context_hex"]]
                             .sort_values("ts_dt", ascending=False),
                             use_container_width=True, hide_index=True)

            revoked = sec_df[sec_df["result"] == "blocked_revoked"]
            if not revoked.empty:
                st.error(f"🚫 {len(revoked)} message(s) were blocked under a "
                         "revoked context (compromise handling triggered).")


    with tab_raw:
        for name, df in [("cloud_dt_log.csv", dt_df), ("gateway_log.csv", gw_df),
                          ("security_context_log.csv", sec_df),
                          ("security_context_log_config.csv", cfg_df),
                          ("cloud_dt_rekey_log.csv", rekeys_df)]:
            with st.expander(f"{name} ({len(df)} rows)"):
                if df.empty:
                    st.caption("Not found / empty.")
                else:
                    st.dataframe(df, use_container_width=True, hide_index=True)
                    st.download_button(
                        f"Download {name}", df.to_csv(index=False).encode(),
                        file_name=name, mime="text/csv", key=f"dl_{name}",
                    )

with tab_settings:
    st.subheader("Account settings")
    st.write(f"Username: **{user['username']}**")
    st.write(f"Role: **{auth.ROLE_LABELS.get(user['role'], user['role'])}**")

    with st.form("display_name_form"):
        new_name = st.text_input("Display name", value=user["display_name"])
        if st.form_submit_button("Save display name"):
            auth.update_display_name(user["username"], new_name)
            st.success("Display name updated.")
            st.rerun()

    st.divider()
    st.markdown("#### Change password")
    with st.form("change_password_form", clear_on_submit=True):
        current_pw = st.text_input("Current password", type="password")
        new_pw = st.text_input("New password", type="password")
        confirm_pw = st.text_input("Confirm new password", type="password")
        submitted_pw = st.form_submit_button("Update password")
        if submitted_pw:
            if new_pw != confirm_pw:
                st.error("New passwords don't match.")
            else:
                ok, msg = auth.try_change_password(
                    user["username"], current_pw, new_pw
                )
                (st.success if ok else st.error)(msg)

    if is_engineer:
        st.divider()
        st.markdown("#### 👥 Add a user")
        with st.form("add_user_form", clear_on_submit=True):
            au_username = st.text_input("Username")
            au_display = st.text_input("Display name (optional)")
            au_password = st.text_input("Password", type="password")
            au_role = st.selectbox("Role", ["engineer", "farmer"], index=0)
            if st.form_submit_button("Create user"):
                ok, msg = auth.try_create_user(au_username, au_password, au_role, au_display)
                (st.success if ok else st.error)(msg)
                if ok:
                    st.rerun()

        st.markdown("#### Existing users")
        users = auth.list_users()
        if users:
            st.dataframe(pd.DataFrame(users), use_container_width=True, hide_index=True)