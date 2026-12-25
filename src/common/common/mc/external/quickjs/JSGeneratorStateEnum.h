#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSGeneratorStateEnum : LL_PLATVAL_CA(int, uint){
    JS_GENERATOR_STATE_SUSPENDED_START      = 0,
    JS_GENERATOR_STATE_SUSPENDED_YIELD      = 1,
    JS_GENERATOR_STATE_SUSPENDED_YIELD_STAR = 2,
    JS_GENERATOR_STATE_EXECUTING            = 3,
    JS_GENERATOR_STATE_COMPLETED            = 4,
};
