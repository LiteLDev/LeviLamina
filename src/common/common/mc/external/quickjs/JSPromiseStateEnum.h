#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSPromiseStateEnum : LL_PLATVAL_CA(int, uint){
    Pending   = 0,
    Fulfilled = 1,
    Rejected  = 2,
};
