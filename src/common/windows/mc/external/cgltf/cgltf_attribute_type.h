#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_attribute_type : int {
    cgltf_attribute_type_invalid  = 0,
    cgltf_attribute_type_position = 1,
    cgltf_attribute_type_normal   = 2,
    cgltf_attribute_type_tangent  = 3,
    cgltf_attribute_type_texcoord = 4,
    cgltf_attribute_type_color    = 5,
    cgltf_attribute_type_joints   = 6,
    cgltf_attribute_type_weights  = 7,
    cgltf_attribute_type_custom   = 8,
    cgltf_attribute_type_max_enum = 9,
};
