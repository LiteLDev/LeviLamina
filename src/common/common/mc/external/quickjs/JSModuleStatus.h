#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSModuleStatus : LL_PLATVAL_CA(int, uint){
    JS_MODULE_STATUS_UNLINKED         = 0,
    JS_MODULE_STATUS_LINKING          = 1,
    JS_MODULE_STATUS_LINKED           = 2,
    JS_MODULE_STATUS_EVALUATING       = 3,
    JS_MODULE_STATUS_EVALUATING_ASYNC = 4,
    JS_MODULE_STATUS_EVALUATED        = 5,
};
