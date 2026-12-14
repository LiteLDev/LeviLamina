#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSPromiseStateEnum : LL_PLATVAL_CA(int, uint){
    JS_PROMISE_PENDING   = 0,
    JS_PROMISE_FULFILLED = 1,
    JS_PROMISE_REJECTED  = 2,
};
