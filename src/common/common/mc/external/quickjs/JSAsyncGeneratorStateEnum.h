#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSAsyncGeneratorStateEnum : LL_PLATVAL_CA(int, uint){
    SuspendedStart     = 0,
    SuspendedYield     = 1,
    SuspendedYieldStar = 2,
    Executing          = 3,
    AwaitingReturn     = 4,
    Completed          = 5,
};
