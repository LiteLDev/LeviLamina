#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSVarDefEnum : LL_PLATVAL_CA(int, uint){
    JS_VAR_DEF_WITH              = 0,
    JS_VAR_DEF_LET               = 1,
    JS_VAR_DEF_CONST             = 2,
    JS_VAR_DEF_FUNCTION_DECL     = 3,
    JS_VAR_DEF_NEW_FUNCTION_DECL = 4,
    JS_VAR_DEF_CATCH             = 5,
    JS_VAR_DEF_VAR               = 6,
};
