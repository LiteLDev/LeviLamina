#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d11 {

enum class AGS_DRIVER_EXTENSION : int {
    AGS_EXTENSION_QUADLIST          = 1 << 0,
    AGS_EXTENSION_UAV_OVERLAP       = 1 << 1,
    AGS_EXTENSION_DEPTH_BOUNDS_TEST = 1 << 2,
    AGS_EXTENSION_MULTIDRAWINDIRECT = 1 << 3,
};

}
