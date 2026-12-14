#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JumpType : LL_PLATVAL_CA(int, uint){
    NONE   = 0,
    HOP    = 1,
    STEP   = 2,
    SPRINT = 3,
    _COUNT = 4,
};
