#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class TurnAttributeType : LL_PLATVAL_CA(int, uint){
    ChannelNumber      = 12,
    Lifetime           = 13,
    XorPeerAddress     = 18,
    Data               = 19,
    XorRelayedAddress  = 22,
    EvenPort           = 24,
    RequestedTransport = 25,
    DontFragment       = 26,
    ReservationToken   = 34,
};

}
