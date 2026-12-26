#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSGCPhaseEnum : LL_PLATVAL_CA(int, uint){
    None         = 0,
    Decref       = 1,
    RemoveCycles = 2,
};
