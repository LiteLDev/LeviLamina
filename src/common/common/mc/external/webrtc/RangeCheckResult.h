#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::internal {

enum class RangeCheckResult : LL_PLATVAL_CA(int, uint){
    TYPE_VALID     = 0,
    TYPE_UNDERFLOW = 1,
    TYPE_OVERFLOW  = 2,
    TYPE_INVALID   = 3,
};

}
