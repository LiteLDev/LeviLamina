#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSWeakRefHeaderTypeEnum : LL_PLATVAL_CA(int, uint){
    JS_WEAKREF_TYPE_MAP     = 0,
    JS_WEAKREF_TYPE_WEAKREF = 1,
    JS_WEAKREF_TYPE_FINREC  = 2,
};
