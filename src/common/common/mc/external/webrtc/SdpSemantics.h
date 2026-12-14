#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SdpSemantics : int {
    kPlanB_DEPRECATED = 0,
    kPlanB            = 0,
    kUnifiedPlan      = 1,
};

}
