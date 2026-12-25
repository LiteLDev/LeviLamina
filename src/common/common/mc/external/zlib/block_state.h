#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class block_state : LL_PLATVAL_CA(int, uint){
    need_more      = 0,
    block_done     = 1,
    finish_started = 2,
    finish_done    = 3,
};
