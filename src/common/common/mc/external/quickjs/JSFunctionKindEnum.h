#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSFunctionKindEnum : LL_PLATVAL_CA(int, uint){
    Normal         = 0,
    Generator      = 1,
    Async          = 2,
    AsyncGenerator = 3,
};
