#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_log_level_t : LL_PLATVAL_CA(int, uint){
    Error   = 0,
    Warning = 1,
    Info    = 2,
    Debug   = 3,
};
