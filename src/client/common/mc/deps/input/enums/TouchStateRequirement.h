#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace TouchStateRequirement {

enum : LL_PLATVAL_SC(uint, int){
    Pressed       = 1,
    Triggered     = 2,
    DoublePressed = 4,
};

}
