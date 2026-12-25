#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSAutoInitIDEnum : LL_PLATVAL_CA(int, uint){
    JS_AUTOINIT_ID_PROTOTYPE = 0,
    JS_AUTOINIT_ID_MODULE_NS = 1,
    JS_AUTOINIT_ID_PROP      = 2,
};
