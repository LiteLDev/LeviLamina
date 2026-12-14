#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceCandidateType : int {
    kHost  = 0,
    kSrflx = 1,
    kPrflx = 2,
    kRelay = 3,
};

}
