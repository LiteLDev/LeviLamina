#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class SdpType : int {
    kOffer    = 0,
    kPrAnswer = 1,
    kAnswer   = 2,
    kRollback = 3,
};

}
