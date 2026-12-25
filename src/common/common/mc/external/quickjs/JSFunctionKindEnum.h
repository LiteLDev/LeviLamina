#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSFunctionKindEnum : LL_PLATVAL_CA(int, uint){
    JS_FUNC_NORMAL          = 0,
    JS_FUNC_GENERATOR       = 1,
    JS_FUNC_ASYNC           = 2,
    JS_FUNC_ASYNC_GENERATOR = 3,
};
