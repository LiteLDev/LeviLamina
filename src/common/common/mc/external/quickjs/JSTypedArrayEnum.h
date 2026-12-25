#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSTypedArrayEnum : LL_PLATVAL_CA(int, uint){
    JS_TYPED_ARRAY_UINT8C     = 0,
    JS_TYPED_ARRAY_INT8       = 1,
    JS_TYPED_ARRAY_UINT8      = 2,
    JS_TYPED_ARRAY_INT16      = 3,
    JS_TYPED_ARRAY_UINT16     = 4,
    JS_TYPED_ARRAY_INT32      = 5,
    JS_TYPED_ARRAY_UINT32     = 6,
    JS_TYPED_ARRAY_BIG_INT64  = 7,
    JS_TYPED_ARRAY_BIG_UINT64 = 8,
    JS_TYPED_ARRAY_FLOAT32    = 9,
    JS_TYPED_ARRAY_FLOAT64    = 10,
};
