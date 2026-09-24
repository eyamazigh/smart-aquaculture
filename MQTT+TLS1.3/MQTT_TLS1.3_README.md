# MQTT + TLS 1.3 — Baseline 1

The classic-protocol baseline: the gateway (G, standing in for the
Raspberry Pi) publishes sensor readings to a local Mosquitto broker over
MQTT secured with a fixed TLS 1.3 connection, and the cloud Digital Twin
(T) subscribes and acks. Used to measure handshake latency, per-message
overhead, and resource usage against the adaptive CoAP/OSCORE/EDHOC
baseline in `../COAP+OSCORE+EDHOC/`.

## Contents

| File | Role |
|---|---|
| `generate_certs.py` | One-off: creates a local test CA + server cert/key for Mosquitto |
| `mosquitto.conf` | Broker config — TLS 1.3 only, listens on `127.0.0.1:8883` |
| `mqtt_gateway.py` | Gateway (G) — publishes readings from the dataset, measures handshake latency and resource usage |
| `mqtt_cloud_dt.py` | Cloud Digital Twin (T) — subscribes, logs received readings, acks |
| `aquasmart_tinyml_dataset_v2.csv` | Replayed sensor dataset (same one used by the CoAP baseline) |

## Prerequisites

- A Mosquitto broker binary on your PATH: `apt install mosquitto` (Linux)
  or `brew install mosquitto` (macOS) — you'll run it manually with the
  custom config below, not as a system service.
- Python packages (no `requirements.txt` is included in this folder yet,
  so install directly):
  ```
  pip install paho-mqtt psutil cryptography
  ```

## Steps to run

1. **Generate TLS certs** (once):
   ```
   cd MQTT+TLS1.3
   python generate_certs.py
   ```
   This writes `ca.crt`, `ca.key`, `server.crt`, `server.key` into this
   folder. `ca.key`/`server.key` are private — never commit them (see the
   root `.gitignore`).
2. **Start the broker** in its own terminal, from this folder:
   ```
   mosquitto -c mosquitto.conf -v
   ```
   `-v` gives verbose logging so you can confirm TLS 1.3 handshakes are
   succeeding. Leave this running.
3. **Start the cloud Digital Twin** in a second terminal:
   ```
   python mqtt_cloud_dt.py
   ```
   It connects to `mqtts://localhost:8883`, subscribes to
   `aquasmart/gateway/readings`, and logs each received reading to
   `mqtt_cloud_dt_log.csv`.
4. **Run the gateway** in a third terminal:
   ```
   python mqtt_gateway.py
   ```
   It replays the first 30 rows of `aquasmart_tinyml_dataset_v2.csv` at a
   3-second interval, publishing each as JSON and waiting for the ack.
5. **Collect results** once the gateway prints `Done` (or equivalent):
   `mqtt_gateway_log.csv` (per-message latency/size), `mqtt_cloud_dt_log.csv`
   (what the cloud received), `mqtt_resource_usage.csv` (CPU/RAM sampled
   during the run), and `mqtt_handshake_log.csv` (standalone TLS handshake
   timing) — these are the numbers to compare against the CoAP baseline.

## Note on `BROKER_HOST`

Both scripts connect to `"localhost"` (not `127.0.0.1`) because the
server cert's SAN is issued for that hostname — keep it that way unless
you regenerate the cert with a different SAN.
