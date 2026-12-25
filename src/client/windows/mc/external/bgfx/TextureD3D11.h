#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d11 {

struct TextureD3D11 {
public:
    // TextureD3D11 inner types define
    enum class Enum : int {
        Texture2D   = 0,
        Texture3D   = 1,
        TextureCube = 2,
    };
};

} // namespace bgfx::d3d11
