#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class VideoCodecComplexity : int {
    kComplexityLow    = -1,
    kComplexityNormal = 0,
    kComplexityHigh   = 1,
    kComplexityHigher = 2,
    kComplexityMax    = 3,
};

}
