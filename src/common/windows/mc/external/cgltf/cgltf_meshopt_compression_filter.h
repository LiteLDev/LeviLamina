#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_meshopt_compression_filter : int {
    None        = 0,
    Octahedral  = 1,
    Quaternion  = 2,
    Exponential = 3,
    MaxEnum     = 4,
};
