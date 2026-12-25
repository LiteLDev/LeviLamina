#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12 {

struct BufferD3D12 : public ::ll::UntypedStorage<8, 8> {
public:
    // BufferD3D12 inner types define
    enum class Usage : int {
        USAGE_VERTEX_BUFFER                     = 0,
        USAGE_INDEX_BUFFER                      = 1,
        USAGE_SHADER_BUFFER                     = 2,
        USAGE_INDIRECT_BUFFER                   = 3,
        USAGE_RAYTRACING_ACCELERATION_STRUCTURE = 4,
    };
};

} // namespace bgfx::d3d12
