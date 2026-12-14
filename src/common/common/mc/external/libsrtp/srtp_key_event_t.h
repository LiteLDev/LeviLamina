#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_key_event_t : LL_PLATVAL_CA(int, uint){
    srtp_key_event_normal     = 0,
    srtp_key_event_soft_limit = 1,
    srtp_key_event_hard_limit = 2,
};
