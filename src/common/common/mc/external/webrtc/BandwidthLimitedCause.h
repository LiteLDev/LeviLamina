#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class BandwidthLimitedCause : int {
    kLossLimitedBweIncreasing        = 0,
    kLossLimitedBwe                  = 1,
    kDelayBasedLimited               = 2,
    kDelayBasedLimitedDelayIncreased = 3,
    kRttBasedBackOffHighRtt          = 4,
};

}
