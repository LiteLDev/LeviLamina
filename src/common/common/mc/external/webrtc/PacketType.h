#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class PacketType : int {
    kUnknown                      = 0,
    kData                         = 1,
    kIceConnectivityCheck         = 2,
    kIceConnectivityCheckResponse = 3,
    kStunMessage                  = 4,
    kTurnMessage                  = 5,
};

}
