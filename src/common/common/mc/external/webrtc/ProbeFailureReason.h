#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ProbeFailureReason : int {
    kInvalidSendReceiveInterval = 0,
    kInvalidSendReceiveRatio    = 1,
    kTimeout                    = 2,
    kLast                       = 3,
};

}
