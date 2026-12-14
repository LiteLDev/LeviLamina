#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StunMessageType : ushort {
    STUN_INVALID_MESSAGE_TYPE   = 0,
    STUN_BINDING_REQUEST        = 1,
    STUN_BINDING_INDICATION     = 17,
    STUN_BINDING_RESPONSE       = 257,
    STUN_BINDING_ERROR_RESPONSE = 273,
    GOOG_PING_REQUEST           = 512,
    GOOG_PING_RESPONSE          = 768,
    GOOG_PING_ERROR_RESPONSE    = 784,
};

}
