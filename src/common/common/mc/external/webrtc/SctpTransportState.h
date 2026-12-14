#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SctpTransportState : int {
    kNew        = 0,
    kConnecting = 1,
    kConnected  = 2,
    kClosed     = 3,
    kNumValues  = 4,
};

}
