#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12 {

struct TextureD3D12 : public ::ll::UntypedStorage<8, 8> {
public:
    // TextureD3D12 inner types define
    enum class Enum : int {
        Texture2D   = 0,
        Texture3D   = 1,
        TextureCube = 2,
    };
};

} // namespace bgfx::d3d12
