#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12rtx {

enum class RTGlobalRootParameters : uint {
    RootConstants           = 0,
    RootCBV                 = 1,
    GlobalDescriptorTable   = 2,
    GeometryDescriptorTable = 3,
    TexturesDescriptorTable = 4,
    Samplers                = 5,
    Count                   = 6,
};

}
