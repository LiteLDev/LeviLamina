#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

enum class Axis : LL_PLATVAL_CA(int, uint){
    NoAxis = 0,
    X      = 1,
    Y      = 2,
    Z      = 4,
};

}
