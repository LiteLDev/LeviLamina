#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class TurnErrorType : LL_PLATVAL_CA(int, uint){
    STUN_ERROR_FORBIDDEN            = 403,
    STUN_ERROR_ALLOCATION_MISMATCH  = 437,
    STUN_ERROR_WRONG_CREDENTIALS    = 441,
    STUN_ERROR_UNSUPPORTED_PROTOCOL = 442,
};

}
