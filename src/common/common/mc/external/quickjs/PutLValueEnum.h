#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class PutLValueEnum : LL_PLATVAL_CA(int, uint){
    Nokeep       = 0,
    NokeepDepth  = 1,
    KeepTop      = 2,
    KeepSecond   = 3,
    NokeepBottom = 4,
};
