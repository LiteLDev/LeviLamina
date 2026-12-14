#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_type : int {
    cgltf_type_invalid  = 0,
    cgltf_type_scalar   = 1,
    cgltf_type_vec2     = 2,
    cgltf_type_vec3     = 3,
    cgltf_type_vec4     = 4,
    cgltf_type_mat2     = 5,
    cgltf_type_mat3     = 6,
    cgltf_type_mat4     = 7,
    cgltf_type_max_enum = 8,
};
