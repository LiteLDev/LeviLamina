#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RenderChunkVertexStreaming {

enum class OptionalField : uchar {
    TextureShift = 0,
    Pbr          = 1,
    GeoType      = 2,
    _count       = 3,
};

}
