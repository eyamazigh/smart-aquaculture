import os
from pathlib import Path

import cbor2
from aiocoap.edhoc import CoseKeyForEdhoc

CONTEXT_DIR = Path("edhoc_contexts")


def main():
    if (CONTEXT_DIR / "g.cosekey").exists() or (CONTEXT_DIR / "t.cosekey").exists():
        print("EDHOC keys already exist — not overwriting.")
        print(f"  {CONTEXT_DIR}/g.cosekey, {CONTEXT_DIR}/t.cosekey, "
              f"{CONTEXT_DIR}/g_pub.cbor, {CONTEXT_DIR}/t_pub.cbor")
        print("Delete the folder manually first if you really want to regenerate them.")
        return

    CONTEXT_DIR.mkdir(exist_ok=True)

    g_key = CoseKeyForEdhoc.generate(CONTEXT_DIR / "g.cosekey")
    t_key = CoseKeyForEdhoc.generate(CONTEXT_DIR / "t.cosekey")

    # as_ccs() turns the private key into the public credential structure
    # (CCS) that gets shown to the other side during EDHOC.
    g_pub = g_key.as_ccs(kid=b"\x01", subject="G")
    t_pub = t_key.as_ccs(kid=b"\x02", subject="T")

    with open(CONTEXT_DIR / "g_pub.cbor", "wb") as f:
        cbor2.dump(g_pub, f)
    with open(CONTEXT_DIR / "t_pub.cbor", "wb") as f:
        cbor2.dump(t_pub, f)

    print("Created EDHOC key material")
    """  {CONTEXT_DIR}/g.cosekey   (G's private key — keep secret)")
    {CONTEXT_DIR}/t.cosekey   (T's private key — keep secret)
    {CONTEXT_DIR}/g_pub.cbor  (G's public credential)
    {CONTEXT_DIR}/t_pub.cbor  (T's public credential)
    """
    


if __name__ == "__main__":
    main()
