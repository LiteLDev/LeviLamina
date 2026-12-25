#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d11 {

struct BufferD3D11 {
public:
    // BufferD3D11 inner types define
    enum class Usage : int {
        USAGE_VERTEX_BUFFER = 0,
        USAGE_INDEX_BUFFER  = 1,
        USAGE_SHADER_BUFFER = 2,
    };
};

} // namespace bgfx::d3d11
