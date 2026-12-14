#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_meshopt_compression_mode : int {
    cgltf_meshopt_compression_mode_invalid    = 0,
    cgltf_meshopt_compression_mode_attributes = 1,
    cgltf_meshopt_compression_mode_triangles  = 2,
    cgltf_meshopt_compression_mode_indices    = 3,
    cgltf_meshopt_compression_mode_max_enum   = 4,
};
