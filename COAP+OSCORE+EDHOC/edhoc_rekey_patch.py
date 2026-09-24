import secrets

import aiocoap.edhoc as _edhoc
_orig_edhoc_base_init = _edhoc._EdhocContextBase.__init__


def _edhoc_base_init_with_echo_recovery(self, logger):
    _orig_edhoc_base_init(self, logger)
    self.echo_recovery = secrets.token_bytes(8)


_edhoc._EdhocContextBase.__init__ = _edhoc_base_init_with_echo_recovery

_orig_complete_without_message_4 = _edhoc.EdhocInitiatorContext.complete_without_message_4
_orig_complete_with_message_4 = _edhoc.EdhocInitiatorContext.complete_with_message_4


def _complete_without_message_4(self):
    self._raw_edhoc, self._c_ours, self._c_theirs = self._init_details
    _orig_complete_without_message_4(self)


def _complete_with_message_4(self, message_4):
    self._raw_edhoc, self._c_ours, self._c_theirs = self._init_details
    _orig_complete_with_message_4(self, message_4)


def _initiator_rekey(self, context: bytes) -> None:
    """
    Client (G) side: perform RFC 9528 EDHOC_KeyUpdate on the raw lakers
    session and re-derive this context's OSCORE keys from the updated
    PRK_out. Only call this after the /dt/rekey signal exchange (see
    module docstring) has completed under the OLD keys.
    """
    self._raw_edhoc.edhoc_key_update(context)
    self._make_ready(self._raw_edhoc, self._c_ours, self._c_theirs)


_edhoc.EdhocInitiatorContext.complete_without_message_4 = _complete_without_message_4
_edhoc.EdhocInitiatorContext.complete_with_message_4 = _complete_with_message_4
_edhoc.EdhocInitiatorContext.rekey = _initiator_rekey


def _responder_rekey(self, context: bytes) -> None:
    """
    Server (T) side: same operation as _initiator_rekey. `_responder` is
    already retained by aiocoap's own EdhocResponderContext.__init__, so
    no retention patch is needed here -- only the rekey() method itself.
    """
    self._responder.edhoc_key_update(context)
    self._make_ready(self._responder, self.recipient_id, self.sender_id)


_edhoc.EdhocResponderContext.rekey = _responder_rekey