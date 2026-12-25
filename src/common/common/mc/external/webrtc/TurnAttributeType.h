#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class TurnAttributeType : LL_PLATVAL_CA(int, uint){
    STUN_ATTR_CHANNEL_NUMBER      = 12,
    STUN_ATTR_LIFETIME            = 13,
    STUN_ATTR_XOR_PEER_ADDRESS    = 18,
    STUN_ATTR_DATA                = 19,
    STUN_ATTR_XOR_RELAYED_ADDRESS = 22,
    STUN_ATTR_EVEN_PORT           = 24,
    STUN_ATTR_REQUESTED_TRANSPORT = 25,
    STUN_ATTR_DONT_FRAGMENT       = 26,
    STUN_ATTR_RESERVATION_TOKEN   = 34,
};

}
