#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_interpolation_type : int {
    cgltf_interpolation_type_linear       = 0,
    cgltf_interpolation_type_step         = 1,
    cgltf_interpolation_type_cubic_spline = 2,
    cgltf_interpolation_type_max_enum     = 3,
};
