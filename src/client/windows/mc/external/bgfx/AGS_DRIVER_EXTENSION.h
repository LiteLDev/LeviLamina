#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d11 {

enum class AGS_DRIVER_EXTENSION : int {
    Quadlist          = 1 << 0,
    UavOverlap        = 1 << 1,
    DepthBoundsTest   = 1 << 2,
    Multidrawindirect = 1 << 3,
};

}
