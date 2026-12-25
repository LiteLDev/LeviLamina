#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class RefCountReleaseStatus : int {
    kDroppedLastRef    = 0,
    kOtherRefsRemained = 1,
};

}
