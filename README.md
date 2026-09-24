# Smart Aquaculture — IoT Cybersecurity

Cybersecurity layer for a 3-layer IoT–LoRa–Cloud smart aquaculture system.
An ESP32 edge node classifies each sensor reading as **normal** or **urgent**
with a TinyML model, then the reading is relayed to the cloud Digital Twin
under one of two secure-transport baselines so their overhead can be
compared: classic **MQTT over TLS 1.3**, and an **adaptive CoAP +
OSCORE/EDHOC** scheme that picks REUSE / REKEY / FULL_EDHOC / REVOKE per
message based on context age, failure rate, message criticality, and time
since last confirmed Digital Twin sync.

## Repo layout

```
TinyML/               5 candidate on-device classifiers + feature scaler
MQTT+TLS1.3/           Baseline 1: MQTT broker + TLS 1.3 gateway/cloud scripts
COAP+OSCORE+EDHOC/      Baseline 2 (proposed): adaptive CoAP/OSCORE/EDHOC
                        gateway/cloud scripts + calibration harness + dashboard
```

Each folder has its own `README.md` with exact run instructions.

## Suggested run order

1. **TinyML** — pick/benchmark a model on the ESP32 edge node (see
   `TinyML/README.md`). This step is independent of the two protocol
   baselines below; it only needs to happen once, on real or emulated
   sensor data.
2. **MQTT+TLS1.3** — generate certs, start Mosquitto, run the gateway/cloud
   scripts to produce the TLS 1.3 baseline logs (see
   `MQTT+TLS1.3/README.md`).
3. **COAP+OSCORE+EDHOC** — generate EDHOC keys, run the calibration harness
   once to sanity-check θ1/θ2, then run the gateway/cloud scripts to
   produce the adaptive-scheme logs (see `COAP+OSCORE+EDHOC/README.md`).
4. **Dashboard** — `streamlit run app.py` inside `COAP+OSCORE+EDHOC/` to
   visualize whichever log folder you point it at (works for either
   baseline's CSV output).
5. Compare the resulting `*_log.csv` files (latency, bytes, resource
   usage) across the two baselines — this is the core result for the
   report.

## Prerequisites

- Python 3.10+ (aiocoap's EDHOC support requires it)
- A Mosquitto MQTT broker binary on your PATH (only needed for the MQTT
  baseline) — `apt install mosquitto` / `brew install mosquitto`
- Arduino IDE or PlatformIO + an ESP32 board (only needed to actually
  flash the TinyML model)

See each subfolder's README for the exact `pip install` commands — the
two baselines pull in different dependencies.
