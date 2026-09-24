import asyncio
import csv
import json
import os
import time

import cbor2
import aiocoap
import aiocoap.resource as resource
from aiocoap.oscore_sitewrapper import OscoreSiteWrapper
from aiocoap.credentials import CredentialsMap

# Adds secctx.rekey(context) to aiocoap's EDHOC-derived OSCORE contexts.
import edhoc_rekey_patch  # noqa: F401

HOST = "127.0.0.1"
PORT = 5683
URI_PATTERN = f"coap://{HOST}:{PORT}/*"
REKEY_SWITCH_DELAY_SECONDS = 0.2

EDHOC_DIR = "edhoc_contexts"

LOG_FILE = "cloud_dt_log.csv"
REKEY_LOG_FILE = "cloud_dt_rekey_log.csv"


def load_cbor(path):
    with open(path, "rb") as f:
        return cbor2.load(f)


def check_edhoc_context():
    needed = ["t.cosekey", "t_pub.cbor", "g_pub.cbor"]
    missing = [f for f in needed if not os.path.exists(os.path.join(EDHOC_DIR, f))]
    if missing:
        raise SystemExit(
            f"\nMissing EDHOC files in '{EDHOC_DIR}/': {missing}\n"
        )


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
    if not os.path.exists(REKEY_LOG_FILE):
        with open(REKEY_LOG_FILE, "w", newline="") as f:
            csv.writer(f).writerow(["recv_time", "context_hex"])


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


def log_rekey(context: bytes):
    with open(REKEY_LOG_FILE, "a", newline="") as f:
        csv.writer(f).writerow([time.time(), context.hex()])


class DTUpdate(resource.Resource):
    async def render_post(self, request):
        payload_size = len(request.payload)
        try:
            data = json.loads(request.payload.decode("utf-8"))
        except (json.JSONDecodeError, UnicodeDecodeError):
            print("[T] Received malformed payload, rejecting.")
            return aiocoap.Message(code=aiocoap.BAD_REQUEST, payload=b"malformed payload")

        log_received(data, payload_size)
        print(f"[T] Received seq={data.get('seq')} pond={data.get('pond_id')} "
              f"({data.get('message_type')}) temp={data.get('temperature')}, "
              f"pH={data.get('pH')}, DO={data.get('dissolved_oxygen')} -> acknowledging")

        return aiocoap.Message(code=aiocoap.CHANGED, payload=b"ack")


class DTRekey(resource.Resource):

    async def render_post(self, request):
        context = request.payload
        log_rekey(context)
        print(f"[T] Received rekey signal, acking under "
              f"current keys, then switching to updated keys.")
        secctx = request.remote.security_context
        loop = asyncio.get_event_loop()
        loop.call_later(REKEY_SWITCH_DELAY_SECONDS, secctx.rekey, context)

        return aiocoap.Message(code=aiocoap.CHANGED, payload=b"rekey-ack")


async def main():
    check_edhoc_context()
    init_log_file()

    t_pub = load_cbor(os.path.join(EDHOC_DIR, "t_pub.cbor"))
    g_pub = load_cbor(os.path.join(EDHOC_DIR, "g_pub.cbor"))

    root = resource.Site()
    root.add_resource(["dt", "update"], DTUpdate())
    root.add_resource(["dt", "rekey"], DTRekey())

    edhoc_entry = {
        "suite": 2,
        "method": 3,
        "own_cred_style": "by-key-id",
        "own_cred": t_pub,
        "private_key": load_cbor(os.path.join(EDHOC_DIR, "t.cosekey")),
        "peer_cred": g_pub,
    }
    server_credentials = CredentialsMap()
    server_credentials.load_from_dict({
        URI_PATTERN: {"edhoc-oscore": edhoc_entry},
        f"coap://{HOST}/*": {"edhoc-oscore": dict(edhoc_entry)},
    })
    protected_root = OscoreSiteWrapper(root, server_credentials)

    await aiocoap.Context.create_server_context(protected_root, bind=(HOST, PORT))
    print(f"[T] Digital Twin listening on coap://{HOST}:{PORT}/dt/update "
          f"and /dt/rekey (EDHOC + OSCORE required)")
    await asyncio.get_event_loop().create_future()


if __name__ == "__main__":
    asyncio.run(main())