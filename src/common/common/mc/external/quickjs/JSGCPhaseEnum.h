#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSGCPhaseEnum : LL_PLATVAL_CA(int, uint){
    JS_GC_PHASE_NONE          = 0,
    JS_GC_PHASE_DECREF        = 1,
    JS_GC_PHASE_REMOVE_CYCLES = 2,
};
