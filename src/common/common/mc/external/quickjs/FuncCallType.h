#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class FuncCallType : LL_PLATVAL_CA(int, uint){
    FUNC_CALL_NORMAL     = 0,
    FUNC_CALL_NEW        = 1,
    FUNC_CALL_SUPER_CTOR = 2,
    FUNC_CALL_TEMPLATE   = 3,
};
