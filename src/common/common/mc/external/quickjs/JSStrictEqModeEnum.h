#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSStrictEqModeEnum : LL_PLATVAL_CA(int, uint){
    JS_EQ_STRICT          = 0,
    JS_EQ_SAME_VALUE      = 1,
    JS_EQ_SAME_VALUE_ZERO = 2,
};
