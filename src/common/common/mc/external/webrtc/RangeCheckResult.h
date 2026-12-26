#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::internal {

enum class RangeCheckResult : LL_PLATVAL_CA(int, uint){
    Valid     = 0,
    Underflow = 1,
    Overflow  = 2,
    Invalid   = 3,
};

}
