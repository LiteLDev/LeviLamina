#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ThreadPriority : int {
    KLow      = 1,
    KNormal   = 2,
    KHigh     = 3,
    KRealtime = 4,
};

}
