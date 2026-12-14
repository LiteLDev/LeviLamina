#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_primitive_type : int {
    cgltf_primitive_type_invalid        = 0,
    cgltf_primitive_type_points         = 1,
    cgltf_primitive_type_lines          = 2,
    cgltf_primitive_type_line_loop      = 3,
    cgltf_primitive_type_line_strip     = 4,
    cgltf_primitive_type_triangles      = 5,
    cgltf_primitive_type_triangle_strip = 6,
    cgltf_primitive_type_triangle_fan   = 7,
    cgltf_primitive_type_max_enum       = 8,
};
