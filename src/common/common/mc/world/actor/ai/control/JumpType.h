#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JumpType : LL_PLATVAL_CA(int, uint){
    None   = 0,
    Hop    = 1,
    Step   = 2,
    Sprint = 3,
    Count  = 4,
};
