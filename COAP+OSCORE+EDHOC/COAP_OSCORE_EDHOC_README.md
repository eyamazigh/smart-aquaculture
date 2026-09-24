# CoAP + OSCORE + EDHOC — Baseline 2 (proposed adaptive scheme)

The proposed baseline: the gateway (G) and cloud Digital Twin (T) talk
CoAP secured with OSCORE, with the security context established via
EDHOC. Instead of doing a full EDHOC handshake for every message, an
adaptive `SecurityContextManager` scores each context on failure rate,
age, message criticality, and Digital Twin sync staleness (`R_t`), and
picks **REUSE**, **REKEY** (RFC 9528 `EDHOC_KeyUpdate`), **FULL_EDHOC**, or
**REVOKE** accordingly. A Streamlit dashboard visualizes the resulting
logs for the jury.

## Contents

| File | Role |
|---|---|
| `setup_edhoc_context.py` | One-off: generates G's and T's EDHOC key material |
| `security_context_manager.py` | The R_t scoring model + REUSE/REKEY/FULL_EDHOC/REVOKE decision logic |
| `edhoc_rekey_patch.py` | Monkey-patches `aiocoap`'s EDHOC contexts to support the RFC 9528 rekey path |
| `gateway.py` | Gateway (G) — replays readings, decides actions via the manager, sends over CoAP/OSCORE |
| `cloud_dt.py` | Cloud Digital Twin (T) — CoAP/OSCORE server, logs received readings |
| `calibration_harness.py` | Offline harness to calibrate θ1/θ2 against labeled synthetic scenarios (no real waiting needed) |
| `app.py` / `auth.py` / `db.py` | Streamlit dashboard with login, reads the log CSVs and plots them |
| `requirements.txt` | **Dashboard-only** deps — see step 1, you need more for the gateway/cloud scripts |
| `aquasmart_tinyml_dataset_v2.csv` | Replayed sensor dataset (same one used by the MQTT baseline) |

## Prerequisites

Python 3.10+ (required by `aiocoap`'s EDHOC support). The included
`requirements.txt` only covers the dashboard — install everything with:

```
cd COAP+OSCORE+EDHOC
pip install -r requirements.txt
pip install "aiocoap[oscore]" psutil
```

`aiocoap[oscore]` pulls in `cbor2`, `cryptography`, and `lakers-python`
(the EDHOC engine) — no separate "edhoc" extra exists, it's bundled under
`oscore`.

## Steps to run

1. **Install dependencies** — see Prerequisites above.
2. **Generate EDHOC key material** (once):
   ```
   python setup_edhoc_context.py
   ```
   Creates `edhoc_contexts/` with `g.cosekey`/`t.cosekey` (private — never
   commit) and `g_pub.cbor`/`t_pub.cbor` (public credentials each side
   shows the other). Re-running it won't overwrite an existing context;
   delete the folder first if you need fresh keys.
3. **(Optional) Calibrate θ1/θ2** before a real run:
   ```
   python calibration_harness.py
   ```
   Produces `calibration_normalized_log.csv` with N_t/A_t/M_t/D_t/R_t
   across labeled scenarios — use it to sanity-check the thresholds
   already set in `gateway.py` (`theta1=0.167`, `theta2=0.476`).
4. **Start the cloud Digital Twin** in one terminal:
   ```
   python cloud_dt.py
   ```
   Binds a CoAP/OSCORE server on `127.0.0.1:5683`. It will exit with an
   error if `edhoc_contexts/` is missing the required files.
5. **Run the gateway** in a second terminal:
   ```
   python gateway.py
   ```
   Replays 50 rows from `aquasmart_tinyml_dataset_v2.csv` at a 3-second
   interval, deciding REUSE/REKEY/FULL_EDHOC/REVOKE per message and
   logging to `gateway_log.csv`, `security_context_log.csv`, and
   `resource_usage_log.csv`.
6. **Launch the dashboard** (can run alongside or after steps 4–5):
   ```
   streamlit run app.py -- --data-dir .
   ```
   Point `--data-dir` at whichever folder holds the log CSVs you want to
   visualize (this folder for the CoAP run, or `../MQTT+TLS1.3` for the
   MQTT run). Log in with `farmer` / `farmer123` or `engineer` /
   `engineer123` — these demo accounts are auto-seeded into
   `aquasmart_users.db` on first run.

   ⚠️ Those default credentials are for local testing only — change them
   (or seed different ones in `db.py`) before sharing the dashboard
   outside your own machine.

## Sanity check before your first run

`cloud_dt.py` will refuse to start unless `edhoc_contexts/t.cosekey`,
`t_pub.cbor`, and `g_pub.cbor` exist — always run
`setup_edhoc_context.py` first.
