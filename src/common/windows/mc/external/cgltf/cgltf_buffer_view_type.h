#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_buffer_view_type : int {
    cgltf_buffer_view_type_invalid  = 0,
    cgltf_buffer_view_type_indices  = 1,
    cgltf_buffer_view_type_vertices = 2,
    cgltf_buffer_view_type_max_enum = 3,
};
