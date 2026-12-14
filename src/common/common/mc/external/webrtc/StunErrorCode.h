#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class StunErrorCode : LL_PLATVAL_CA(int, uint){
    STUN_ERROR_NOT_AN_ERROR         = 0,
    STUN_ERROR_TRY_ALTERNATE        = 300,
    STUN_ERROR_BAD_REQUEST          = 400,
    STUN_ERROR_UNAUTHORIZED         = 401,
    STUN_ERROR_UNKNOWN_ATTRIBUTE    = 420,
    STUN_ERROR_STALE_NONCE          = 438,
    STUN_ERROR_SERVER_ERROR         = 500,
    STUN_ERROR_GLOBAL_FAILURE       = 600,
    STUN_ERROR_SERVER_NOT_REACHABLE = 701,
};

}
