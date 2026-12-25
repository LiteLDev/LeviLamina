#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class LossBasedState : int {
    kIncreasing           = 0,
    kIncreaseUsingPadding = 1,
    kDecreasing           = 2,
    kDelayBasedEstimate   = 3,
};

}
