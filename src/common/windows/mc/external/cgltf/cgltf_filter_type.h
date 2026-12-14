#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_filter_type : int {
    cgltf_filter_type_undefined              = 0,
    cgltf_filter_type_nearest                = 9728,
    cgltf_filter_type_linear                 = 9729,
    cgltf_filter_type_nearest_mipmap_nearest = 9984,
    cgltf_filter_type_linear_mipmap_nearest  = 9985,
    cgltf_filter_type_nearest_mipmap_linear  = 9986,
    cgltf_filter_type_linear_mipmap_linear   = 9987,
};
