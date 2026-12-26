#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

enum class Plane : LL_PLATVAL_CA(int, uint){
    NoPlane = 0,
    Xy      = 1,
    Xz      = 2,
    Yz      = 4,
};

}
