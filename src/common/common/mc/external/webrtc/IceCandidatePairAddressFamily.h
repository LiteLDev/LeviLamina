#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceCandidatePairAddressFamily : int {
    kUnknown   = 0,
    kIpv4      = 1,
    kIpv6      = 2,
    kNumValues = 3,
};

}
