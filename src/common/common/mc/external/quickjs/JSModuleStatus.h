#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSModuleStatus : LL_PLATVAL_CA(int, uint){
    Unlinked        = 0,
    Linking         = 1,
    Linked          = 2,
    Evaluating      = 3,
    EvaluatingAsync = 4,
    Evaluated       = 5,
};
