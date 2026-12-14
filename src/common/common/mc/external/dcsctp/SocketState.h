#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

enum class SocketState : int {
    kClosed       = 0,
    kConnecting   = 1,
    kConnected    = 2,
    kShuttingDown = 3,
};

}
