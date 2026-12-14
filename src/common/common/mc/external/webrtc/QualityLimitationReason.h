#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class QualityLimitationReason : int {
    kNone      = 0,
    kCpu       = 1,
    kBandwidth = 2,
    kOther     = 3,
};

}
