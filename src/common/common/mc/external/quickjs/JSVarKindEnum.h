#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSVarKindEnum : LL_PLATVAL_CA(int, uint){
    JS_VAR_NORMAL                = 0,
    JS_VAR_FUNCTION_DECL         = 1,
    JS_VAR_NEW_FUNCTION_DECL     = 2,
    JS_VAR_CATCH                 = 3,
    JS_VAR_FUNCTION_NAME         = 4,
    JS_VAR_PRIVATE_FIELD         = 5,
    JS_VAR_PRIVATE_METHOD        = 6,
    JS_VAR_PRIVATE_GETTER        = 7,
    JS_VAR_PRIVATE_SETTER        = 8,
    JS_VAR_PRIVATE_GETTER_SETTER = 9,
};
