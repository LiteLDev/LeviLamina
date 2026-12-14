#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ThreadPriority : int {
    kLow      = 1,
    kNormal   = 2,
    kHigh     = 3,
    kRealtime = 4,
};

}
