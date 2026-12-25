#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StunAttributeType : LL_PLATVAL_CA(int, uint){
    STUN_ATTR_MAPPED_ADDRESS     = 1,
    STUN_ATTR_USERNAME           = 6,
    STUN_ATTR_MESSAGE_INTEGRITY  = 8,
    STUN_ATTR_ERROR_CODE         = 9,
    STUN_ATTR_UNKNOWN_ATTRIBUTES = 10,
    STUN_ATTR_REALM              = 20,
    STUN_ATTR_NONCE              = 21,
    STUN_ATTR_XOR_MAPPED_ADDRESS = 32,
    STUN_ATTR_SOFTWARE           = 32802,
    STUN_ATTR_ALTERNATE_SERVER   = 32803,
    STUN_ATTR_FINGERPRINT        = 32808,
    STUN_ATTR_RETRANSMIT_COUNT   = 65280,
};

}
