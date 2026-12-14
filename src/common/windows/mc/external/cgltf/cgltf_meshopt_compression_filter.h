#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_meshopt_compression_filter : int {
    cgltf_meshopt_compression_filter_none        = 0,
    cgltf_meshopt_compression_filter_octahedral  = 1,
    cgltf_meshopt_compression_filter_quaternion  = 2,
    cgltf_meshopt_compression_filter_exponential = 3,
    cgltf_meshopt_compression_filter_max_enum    = 4,
};
