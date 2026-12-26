#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_primitive_type : int {
    Invalid       = 0,
    Points        = 1,
    Lines         = 2,
    LineLoop      = 3,
    LineStrip     = 4,
    Triangles     = 5,
    TriangleStrip = 6,
    TriangleFan   = 7,
    MaxEnum       = 8,
};
