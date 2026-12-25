#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSErrorEnum : LL_PLATVAL_CA(int, uint){
    JS_EVAL_ERROR         = 0,
    JS_RANGE_ERROR        = 1,
    JS_REFERENCE_ERROR    = 2,
    JS_SYNTAX_ERROR       = 3,
    JS_TYPE_ERROR         = 4,
    JS_URI_ERROR          = 5,
    JS_INTERNAL_ERROR     = 6,
    JS_AGGREGATE_ERROR    = 7,
    JS_NATIVE_ERROR_COUNT = 8,
};
