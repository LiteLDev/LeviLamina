#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12rtx {

enum class RTTextureLocation : int {
    ResourceStatesManager = 0,
    RayTracingTextures    = 1,
    Count                 = 2,
};

}
