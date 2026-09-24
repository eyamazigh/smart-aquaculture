import csv
import json
import os
import ssl
import time

import paho.mqtt.client as mqtt

BROKER_HOST = "localhost"
BROKER_PORT = 8883
TOPIC_UPDATE = "aquasmart/gateway/readings"
TOPIC_ACK = "aquasmart/gateway/acks"
CA_CERT_PATH = "ca.crt"

LOG_FILE = "mqtt_cloud_dt_log.csv"


def make_tls13_context():
    ctx = ssl.SSLContext(ssl.PROTOCOL_TLS_CLIENT)
    ctx.minimum_version = ssl.TLSVersion.TLSv1_3
    ctx.load_verify_locations(CA_CERT_PATH)
    return ctx


def init_log_file():
    if not os.path.exists(LOG_FILE):
        with open(LOG_FILE, "w", newline="") as f:
            writer = csv.writer(f)
            writer.writerow([
                "recv_time", "seq", "pond_id", "temperature", "pH",
                "dissolved_oxygen", "turbidity", "ammonia", "nitrates",
                "fish_activity_index", "sensor_timestamp", "message_type",
                "payload_size_bytes",
            ])


def log_received(payload_dict, payload_size):
    with open(LOG_FILE, "a", newline="") as f:
        writer = csv.writer(f)
        writer.writerow([
            time.time(),
            payload_dict.get("seq"), payload_dict.get("pond_id"),
            payload_dict.get("temperature"), payload_dict.get("pH"),
            payload_dict.get("dissolved_oxygen"), payload_dict.get("turbidity"),
            payload_dict.get("ammonia"), payload_dict.get("nitrates"),
            payload_dict.get("fish_activity_index"), payload_dict.get("timestamp"),
            payload_dict.get("message_type"), payload_size,
        ])


def on_connect(client, userdata, flags, rc, properties=None):
    print("[T] Connected to broker, result code:", rc)
    client.subscribe(TOPIC_UPDATE)


def on_message(client, userdata, msg):
    payload_size = len(msg.payload)
    try:
        data = json.loads(msg.payload.decode("utf-8"))
    except (json.JSONDecodeError, UnicodeDecodeError):
        print("[T] Received malformed payload, ignoring.")
        return

    log_received(data, payload_size)
    print(f"[T] Received seq={data.get('seq')} pond={data.get('pond_id')} "
          f"({data.get('message_type')}) temp={data.get('temperature')}, "
          f"pH={data.get('pH')}, DO={data.get('dissolved_oxygen')} -> acking")

    client.publish(TOPIC_ACK, json.dumps({"seq": data.get("seq")}), qos=1)


def main():
    init_log_file()

    client = mqtt.Client(mqtt.CallbackAPIVersion.VERSION2, client_id="cloud-subscriber")
    client.tls_set_context(make_tls13_context())
    client.on_connect = on_connect
    client.on_message = on_message
    client.connect(BROKER_HOST, BROKER_PORT)

    print(f"[T] Digital Twin listening on mqtts://{BROKER_HOST}:{BROKER_PORT} "
          f"({TOPIC_UPDATE}), TLS 1.3 required")
    print("[T] Waiting for readings... ")
    client.loop_forever()


if __name__ == "__main__":
    main()
