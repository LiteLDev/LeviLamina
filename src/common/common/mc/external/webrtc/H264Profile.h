#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class H264Profile : int {
    kProfileConstrainedBaseline = 0,
    kProfileBaseline            = 1,
    kProfileMain                = 2,
    kProfileConstrainedHigh     = 3,
    kProfileHigh                = 4,
    kProfilePredictiveHigh444   = 5,
};

}
