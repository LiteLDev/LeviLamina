#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceTransportState : int {
    kNew          = 0,
    kChecking     = 1,
    kConnected    = 2,
    kCompleted    = 3,
    kFailed       = 4,
    kDisconnected = 5,
    kClosed       = 6,
};

}
