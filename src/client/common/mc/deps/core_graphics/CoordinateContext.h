#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cg::viewport::details {

enum class CoordinateContext : LL_PLATVAL_SC(uint, int){
    Render = 0,
    Screen = 1,
    Window = 2,
};

}
