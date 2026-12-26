#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class FuncCallType : LL_PLATVAL_CA(int, uint){
    Normal    = 0,
    New       = 1,
    SuperCtor = 2,
    Template  = 3,
};
