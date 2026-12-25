#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceCandidatePairConfigType : int {
    kAdded     = 0,
    kUpdated   = 1,
    kDestroyed = 2,
    kSelected  = 3,
    kNumValues = 4,
};

}
