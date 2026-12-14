#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12rtx {

enum class RTGeometryDescriptorTableOffsets : uint {
    VertexBuffers         = 0,
    FaceDataBuffers       = 1u << 12,
    VertexIrradianceCache = 1u << 13,
    IndexBuffers          = FaceDataBuffers | VertexIrradianceCache,
    FaceIrradianceCache   = 1u << 14,
    FaceUvBuffers         = FaceDataBuffers | FaceIrradianceCache,
    FaceDataBuffersRW     = VertexIrradianceCache | FaceIrradianceCache,
    FaceUvBuffersRW       = FaceDataBuffers | VertexIrradianceCache | FaceIrradianceCache,
    VertexBuffersRW       = 1u << 15,
    TotalDescriptors      = FaceDataBuffers | VertexBuffersRW,
};

}
