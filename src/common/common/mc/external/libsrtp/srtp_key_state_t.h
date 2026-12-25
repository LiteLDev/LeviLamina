#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_key_state_t : LL_PLATVAL_CA(int, uint){
    srtp_key_state_normal          = 0,
    srtp_key_state_past_soft_limit = 1,
    srtp_key_state_expired         = 2,
};
