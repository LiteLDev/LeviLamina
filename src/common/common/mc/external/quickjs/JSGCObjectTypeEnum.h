#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSGCObjectTypeEnum : LL_PLATVAL_CA(int, uint){
    JS_GC_OBJ_TYPE_JS_OBJECT         = 0,
    JS_GC_OBJ_TYPE_FUNCTION_BYTECODE = 1,
    JS_GC_OBJ_TYPE_SHAPE             = 2,
    JS_GC_OBJ_TYPE_VAR_REF           = 3,
    JS_GC_OBJ_TYPE_ASYNC_FUNCTION    = 4,
    JS_GC_OBJ_TYPE_JS_CONTEXT        = 5,
};
