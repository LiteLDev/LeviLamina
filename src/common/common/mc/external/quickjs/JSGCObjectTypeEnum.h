#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSGCObjectTypeEnum : LL_PLATVAL_CA(int, uint){
    JsObject         = 0,
    FunctionBytecode = 1,
    Shape            = 2,
    VarRef           = 3,
    AsyncFunction    = 4,
    JsContext        = 5,
};
