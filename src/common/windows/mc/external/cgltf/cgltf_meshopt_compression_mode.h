#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_meshopt_compression_mode : int {
    Invalid    = 0,
    Attributes = 1,
    Triangles  = 2,
    Indices    = 3,
    MaxEnum    = 4,
};
