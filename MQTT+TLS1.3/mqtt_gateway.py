import csv
import json
import os
import socket
import ssl
import threading
import time
import traceback

import paho.mqtt.client as mqtt
import psutil

BROKER_HOST = "localhost"  # matches the cert's CN/SAN -- NOT "127.0.0.1"
                            # as a hostname string, though the cert also
                            # covers the IP if you prefer that instead.
BROKER_PORT = 8883

# Used ONLY for the standalone handshake measurement below. Connecting the
# raw socket straight to the loopback IP skips hostname resolution entirely
# (Windows' getaddrinfo("localhost") can add ~1-2s of adapter-enumeration
# overhead that has nothing to do with TCP or TLS). server_hostname is still
# set to BROKER_HOST during wrap_bio(), so the certificate is still verified
# against "localhost" exactly as before -- only the *address we connect to*
# changes, not what's checked.
HANDSHAKE_MEASURE_ADDR = "127.0.0.1"
TOPIC_UPDATE = "aquasmart/gateway/readings"
TOPIC_ACK = "aquasmart/gateway/acks"
CA_CERT_PATH = "ca.crt"

DATASET_FILE = "aquasmart_tinyml_dataset_v2.csv"
NUM_UPDATES = 30
INTERVAL_SECONDS = 3
ACK_TIMEOUT = 8

LOG_FILE = "mqtt_gateway_log.csv"


def make_tls13_context():
    ctx = ssl.SSLContext(ssl.PROTOCOL_TLS_CLIENT)
    ctx.minimum_version = ssl.TLSVersion.TLSv1_3
    ctx.load_verify_locations(CA_CERT_PATH)
    return ctx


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


def init_log_file():
    if not os.path.exists(LOG_FILE):
        with open(LOG_FILE, "w", newline="") as f:
            writer = csv.writer(f)
            # Same columns as gateway_log.csv, for direct comparison.
            writer.writerow([
                "seq", "send_time", "ack_time", "latency_ms", "success",
                "plaintext_size_bytes", "response_code", "context_id",
                "decided_action", "executed_action",
            ])


def log_result(seq, send_time, ack_time, latency_ms, success, plaintext_size, response_code):
    with open(LOG_FILE, "a", newline="") as f:
        writer = csv.writer(f)
        writer.writerow([
            seq, send_time, ack_time, latency_ms, success,
            plaintext_size, response_code,
            "MQTT-TLS1.3", "STATIC_TLS", "STATIC_TLS",
        ])


# --- Resource logging -------------------------------------------------------

RESOURCE_LOG_FILE = "mqtt_resource_usage.csv"
RESOURCE_SAMPLE_INTERVAL_SECONDS = 1.0

_PROC = psutil.Process(os.getpid())
_PROC.cpu_percent(interval=None)
psutil.cpu_percent(interval=None)


def init_resource_log_file():
    if not os.path.exists(RESOURCE_LOG_FILE):
        with open(RESOURCE_LOG_FILE, "w", newline="") as f:
            writer = csv.writer(f)
            writer.writerow([
                "timestamp", "system_cpu_percent", "system_ram_used_mb",
                "system_ram_percent", "process_cpu_percent", "process_ram_mb",
            ])


def log_resource_sample():
    system_cpu_percent = psutil.cpu_percent(interval=None)
    vm = psutil.virtual_memory()
    process_cpu_percent = _PROC.cpu_percent(interval=None)
    process_ram_mb = _PROC.memory_info().rss / (1024 * 1024)
    with open(RESOURCE_LOG_FILE, "a", newline="") as f:
        writer = csv.writer(f)
        writer.writerow([
            time.time(),
            round(system_cpu_percent, 2),
            round(vm.used / (1024 * 1024), 2),
            round(vm.percent, 2),
            round(process_cpu_percent, 2),
            round(process_ram_mb, 2),
        ])


def resource_sampler_loop(stop_event: threading.Event):
    """Runs in its own thread alongside main()'s publish loop (paho-mqtt
    already uses a background thread for networking via loop_start(), so
    this is a second, independent one purely for sampling).

    IMPORTANT: an unhandled exception in a background thread does NOT crash
    the program and does NOT show up in the normal flow of console output --
    Python just kills the thread silently (it dumps a traceback to stderr,
    which is easy to miss). That was almost certainly why the resource CSV
    was going empty/missing with no visible error. Wrapped in try/except
    here so any failure is loud and the loop keeps retrying instead of
    dying on the first hiccup.
    """
    print("[G] Resource sampler thread started.")
    first_sample_done = False
    while not stop_event.is_set():
        try:
            log_resource_sample()
            if not first_sample_done:
                print(f"[G] First resource sample written to {RESOURCE_LOG_FILE}.")
                first_sample_done = True
        except Exception:
            print("[G] ERROR in resource sampler -- this row was skipped, "
                  "but the thread is still alive and will keep trying:")
            traceback.print_exc()
        stop_event.wait(timeout=RESOURCE_SAMPLE_INTERVAL_SECONDS)
    print("[G] Resource sampler thread stopped.")


# --- MQTT pub/ack plumbing ---------------------------------------------------

# seq -> threading.Event, set by on_ack_message when that seq's ack arrives
pending_acks = {}
pending_acks_lock = threading.Lock()


def on_connect(client, userdata, flags, rc, properties=None):
    print("[G] Connected to broker, result code:", rc)
    client.subscribe(TOPIC_ACK)


def on_ack_message(client, userdata, msg):
    try:
        seq = json.loads(msg.payload.decode())["seq"]
    except (json.JSONDecodeError, KeyError, UnicodeDecodeError):
        return
    with pending_acks_lock:
        event = pending_acks.get(seq)
    if event is not None:
        event.set()


def build_payload(reading: dict) -> bytes:
    return json.dumps(reading).encode("utf-8")


def send_and_wait_for_ack(client, reading):
    seq = reading["seq"]
    event = threading.Event()
    with pending_acks_lock:
        pending_acks[seq] = event

    payload = build_payload(reading)

    send_time = time.time()
    send_perf = time.perf_counter()
    client.publish(TOPIC_UPDATE, payload, qos=1)

    got_ack = event.wait(timeout=ACK_TIMEOUT)
    ack_time = time.time() if got_ack else None
    latency_ms = round((time.perf_counter() - send_perf) * 1000, 2) if got_ack else None

    with pending_acks_lock:
        pending_acks.pop(seq, None)

    response_code = "ACK" if got_ack else "TIMEOUT"
    if got_ack:
        print(f"[G] seq={seq} ({reading['message_type']}) -> {response_code} ({latency_ms:.2f} ms)")
    else:
        print(f"[G] seq={seq} -> no ack (timeout after {ACK_TIMEOUT}s)")

    log_result(seq, send_time, ack_time, latency_ms, got_ack, len(payload), response_code)


# --- Handshake timing + size instrumentation --------------------------------

HANDSHAKE_LOG_FILE = "mqtt_handshake_log.csv"


def init_handshake_log_file():
    if not os.path.exists(HANDSHAKE_LOG_FILE):
        with open(HANDSHAKE_LOG_FILE, "w", newline="") as f:
            writer = csv.writer(f)
            writer.writerow([
                "timestamp", "tcp_tls_connect_ms",
                "handshake_bytes_sent", "handshake_bytes_recv", "handshake_bytes_total",
            ])


def log_handshake_time(tcp_tls_connect_ms, bytes_sent, bytes_recv):
    with open(HANDSHAKE_LOG_FILE, "a", newline="") as f:
        writer = csv.writer(f)
        writer.writerow([
            time.time(), tcp_tls_connect_ms,
            bytes_sent, bytes_recv, bytes_sent + bytes_recv,
        ])


def measure_tls_handshake_bytes(host, port, ca_cert_path, timeout=10, connect_addr=None):
    """
    Performs a standalone TLS 1.3 handshake against the broker using an
    explicit ssl.MemoryBIO pair, so every byte that leaves/enters the raw
    socket during the handshake is pumped through OUR OWN send()/recv()
    calls and can be counted exactly.

    WHY THIS REPLACES THE OLD APPROACH: the previous version monkeypatched
    socket.socket.sendall/recv and hoped that would catch the TLS handshake
    traffic. It doesn't, reliably: once a socket is handed to
    SSLContext.wrap_socket(), OpenSSL talks to that socket's underlying file
    descriptor directly at the C level (its own BIO bound to the fd) -- the
    handshake records never pass through Python's socket.send/sendall/recv
    methods at all. So the old handshake_bytes_sent/recv columns were not a
    trustworthy measurement of the actual TLS 1.3 handshake (they mostly
    reflected whatever else touched a Python-level socket method, which can
    be near zero or inconsistent depending on OpenSSL/platform internals).

    wrap_bio() sidesteps this: OpenSSL only ever writes encrypted handshake
    records into our MemoryBIO objects and reads from another one -- moving
    bytes to/from the real socket is entirely our own code below, so nothing
    is hidden from the counters.

    This does one extra, throwaway TCP+TLS connection purely to measure the
    handshake, then closes it; the real MQTT session is opened right after,
    normally, via paho-mqtt. Both connections negotiate identical TLS 1.3
    parameters against the same broker/cert, so this throwaway handshake is
    representative of the one paho performs a moment later.

    connect_addr, if given, is the actual address the raw TCP socket
    connects to (e.g. "127.0.0.1"), while `host` is still what's used for
    TLS server_hostname / certificate verification. This lets you skip
    hostname resolution -- and any OS-level DNS/adapter-enumeration delay
    that has nothing to do with TCP or TLS -- without changing what the
    certificate is actually checked against.
    """
    ctx = ssl.SSLContext(ssl.PROTOCOL_TLS_CLIENT)
    ctx.minimum_version = ssl.TLSVersion.TLSv1_3
    ctx.load_verify_locations(ca_cert_path)

    target = connect_addr if connect_addr else host

    # Timer starts BEFORE the TCP connect/DNS resolution, so
    # tcp_tls_connect_ms genuinely covers "TCP + TLS", matching what the
    # old client.connect()-based number was measuring -- not just the TLS
    # record exchange on an already-open socket.
    start = time.perf_counter()
    raw_sock = socket.create_connection((target, port), timeout=timeout)
    raw_sock.settimeout(timeout)

    incoming = ssl.MemoryBIO()
    outgoing = ssl.MemoryBIO()
    sslobj = ctx.wrap_bio(incoming, outgoing, server_hostname=host)

    bytes_sent = 0
    bytes_recv = 0

    try:
        while True:
            try:
                sslobj.do_handshake()
                break  # handshake complete on our side
            except ssl.SSLWantReadError:
                to_send = outgoing.read()
                if to_send:
                    raw_sock.sendall(to_send)
                    bytes_sent += len(to_send)
                chunk = raw_sock.recv(4096)
                if not chunk:
                    raise ConnectionError("Socket closed during TLS handshake")
                incoming.write(chunk)
                bytes_recv += len(chunk)
            except ssl.SSLWantWriteError:
                to_send = outgoing.read()
                if to_send:
                    raw_sock.sendall(to_send)
                    bytes_sent += len(to_send)

        # Flush any last flight still queued (e.g. the client's Finished
        # message) that hasn't actually gone out on the wire yet.
        to_send = outgoing.read()
        if to_send:
            raw_sock.sendall(to_send)
            bytes_sent += len(to_send)
    finally:
        raw_sock.close()

    elapsed_ms = round((time.perf_counter() - start) * 1000, 2)
    return elapsed_ms, bytes_sent, bytes_recv


def main():
    init_log_file()
    init_resource_log_file()
    init_handshake_log_file()
    readings = load_readings(NUM_UPDATES)

    tcp_tls_connect_ms, handshake_bytes_sent, handshake_bytes_recv = measure_tls_handshake_bytes(
        BROKER_HOST, BROKER_PORT, CA_CERT_PATH, connect_addr=HANDSHAKE_MEASURE_ADDR
    )
    handshake_bytes_total = handshake_bytes_sent + handshake_bytes_recv
    print(f"[G] TCP connect + TLS 1.3 handshake took {tcp_tls_connect_ms:.2f} ms "
          f"({handshake_bytes_total} bytes: {handshake_bytes_sent} sent / "
          f"{handshake_bytes_recv} recv)")
    log_handshake_time(tcp_tls_connect_ms, handshake_bytes_sent, handshake_bytes_recv)

    client = mqtt.Client(mqtt.CallbackAPIVersion.VERSION2, client_id="gateway-publisher")
    client.tls_set_context(make_tls13_context())
    client.on_connect = on_connect
    client.message_callback_add(TOPIC_ACK, on_ack_message)

    client.connect(BROKER_HOST, BROKER_PORT)
    client.loop_start()

    time.sleep(1)

    print(f"[G] Replaying {len(readings)} rows from {DATASET_FILE} to "
          f"mqtts://{BROKER_HOST}:{BROKER_PORT} ({TOPIC_UPDATE})")
    print("[G] One persistent TLS 1.3 session for the whole run -- static "
          "baseline, no adaptive re-keying.\n")

    resource_stop_event = threading.Event()
    resource_thread = threading.Thread(
        target=resource_sampler_loop, args=(resource_stop_event,), daemon=True
    )
    resource_thread.start()

    for reading in readings:
        send_and_wait_for_ack(client, reading)
        time.sleep(INTERVAL_SECONDS)

    resource_stop_event.set()
    resource_thread.join(timeout=RESOURCE_SAMPLE_INTERVAL_SECONDS + 1)
    if resource_thread.is_alive():
        print("[G] WARNING: resource sampler thread did not stop cleanly "
              "within the timeout -- check for a stuck sample write.")

    client.loop_stop()
    client.disconnect()
    print(f"[G] Done. Results logged to {LOG_FILE}, {RESOURCE_LOG_FILE}, "
          f"and {HANDSHAKE_LOG_FILE}")


if __name__ == "__main__":
    main()