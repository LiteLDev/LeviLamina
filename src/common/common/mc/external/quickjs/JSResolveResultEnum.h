#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSResolveResultEnum : int {
    JS_RESOLVE_RES_EXCEPTION = -1,
    JS_RESOLVE_RES_FOUND     = 0,
    JS_RESOLVE_RES_NOT_FOUND = 1,
    JS_RESOLVE_RES_CIRCULAR  = 2,
    JS_RESOLVE_RES_AMBIGUOUS = 3,
};
