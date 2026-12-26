#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_key_state_t : LL_PLATVAL_CA(int, uint){
    Normal        = 0,
    PastSoftLimit = 1,
    Expired       = 2,
};
