#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceCandidatePairProtocol : int {
    kUnknown   = 0,
    kUdp       = 1,
    kTcp       = 2,
    kSsltcp    = 3,
    kTls       = 4,
    kNumValues = 5,
};

}
