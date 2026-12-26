#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12 {

struct BufferD3D12 : public ::ll::UntypedStorage<8, 8> {
public:
    // BufferD3D12 inner types define
    enum class Usage : int {
        VertexBuffer                    = 0,
        IndexBuffer                     = 1,
        ShaderBuffer                    = 2,
        IndirectBuffer                  = 3,
        RaytracingAccelerationStructure = 4,
    };
};

} // namespace bgfx::d3d12
