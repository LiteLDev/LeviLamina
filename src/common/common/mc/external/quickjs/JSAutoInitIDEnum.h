#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSAutoInitIDEnum : LL_PLATVAL_CA(int, uint){
    Prototype = 0,
    ModuleNs  = 1,
    Prop      = 2,
};
