#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceCandidatePairState : int {
    WAITING     = 0,
    IN_PROGRESS = 1,
    SUCCEEDED   = 2,
    FAILED      = 3,
};

}
