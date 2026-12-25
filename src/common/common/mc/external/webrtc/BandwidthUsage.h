#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class BandwidthUsage : int {
    kBwNormal     = 0,
    kBwUnderusing = 1,
    kBwOverusing  = 2,
    kLast         = 3,
};

}
