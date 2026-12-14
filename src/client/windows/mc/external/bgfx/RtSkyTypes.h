#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

enum class RtSkyTypes : uint {
    LatLongVolume = 0,
    FixedColour   = 1,
    VirtualCube   = 2,
    Cubemap       = 3,
    Hemispheric   = 4,
};

}
