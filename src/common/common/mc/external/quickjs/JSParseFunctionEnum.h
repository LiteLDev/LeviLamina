#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSParseFunctionEnum : LL_PLATVAL_CA(int, uint){
    JS_PARSE_FUNC_STATEMENT                 = 0,
    JS_PARSE_FUNC_VAR                       = 1,
    JS_PARSE_FUNC_EXPR                      = 2,
    JS_PARSE_FUNC_ARROW                     = 3,
    JS_PARSE_FUNC_GETTER                    = 4,
    JS_PARSE_FUNC_SETTER                    = 5,
    JS_PARSE_FUNC_METHOD                    = 6,
    JS_PARSE_FUNC_CLASS_STATIC_INIT         = 7,
    JS_PARSE_FUNC_CLASS_CONSTRUCTOR         = 8,
    JS_PARSE_FUNC_DERIVED_CLASS_CONSTRUCTOR = 9,
};
