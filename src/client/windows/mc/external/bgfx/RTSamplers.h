#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12rtx {

enum class RTSamplers : uint {
    Default    = 0,
    Linear     = 1,
    LinearWrap = 2,
    Point      = 3,
    Count      = 4,
};

}
