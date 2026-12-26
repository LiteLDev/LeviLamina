#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StunErrorCode : LL_PLATVAL_CA(int, uint){
    NotAnError         = 0,
    TryAlternate       = 300,
    BadRequest         = 400,
    Unauthorized       = 401,
    UnknownAttribute   = 420,
    StaleNonce         = 438,
    ServerError        = 500,
    GlobalFailure      = 600,
    ServerNotReachable = 701,
};

}
