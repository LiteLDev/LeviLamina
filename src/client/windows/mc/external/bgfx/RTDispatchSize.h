#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12rtx {

enum class RTDispatchSize : int {
    D_1D_DEFAULT = 0,
    D_2D_DEFAULT = 1,
    D_3D_DEFAULT = 2,
    Count        = 3,
};

}
