#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSStrictEqModeEnum : LL_PLATVAL_CA(int, uint){
    Strict        = 0,
    SameValue     = 1,
    SameValueZero = 2,
};
