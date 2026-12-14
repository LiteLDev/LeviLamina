#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct DxbcResourceDim {
public:
    // DxbcResourceDim inner types define
    enum class Enum : int {
        Unknown          = 0,
        Buffer           = 1,
        Texture1D        = 2,
        Texture2D        = 3,
        Texture2DMS      = 4,
        Texture3D        = 5,
        TextureCube      = 6,
        Texture1DArray   = 7,
        Texture2DArray   = 8,
        Texture2DMSArray = 9,
        TextureCubearray = 10,
        RawBuffer        = 11,
        StructuredBuffer = 12,
        Count            = 13,
    };
};

} // namespace bgfx
