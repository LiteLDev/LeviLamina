#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceCandidatePairEventType : int {
    kCheckSent             = 0,
    kCheckReceived         = 1,
    kCheckResponseSent     = 2,
    kCheckResponseReceived = 3,
    kNumValues             = 4,
};

}
