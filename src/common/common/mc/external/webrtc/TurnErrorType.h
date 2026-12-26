#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class TurnErrorType : LL_PLATVAL_CA(int, uint){
    Forbidden           = 403,
    AllocationMismatch  = 437,
    WrongCredentials    = 441,
    UnsupportedProtocol = 442,
};

}
