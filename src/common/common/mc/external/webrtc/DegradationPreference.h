#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class DegradationPreference : int {
    DISABLED            = 0,
    MAINTAIN_FRAMERATE  = 1,
    MAINTAIN_RESOLUTION = 2,
    BALANCED            = 3,
};

}
