#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

enum class Plane : LL_PLATVAL_CA(int, uint){
    NoPlane = 0,
    XY      = 1,
    XZ      = 2,
    YZ      = 4,
};

}
