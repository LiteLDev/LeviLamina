#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_file_type : int {
    cgltf_file_type_invalid  = 0,
    cgltf_file_type_gltf     = 1,
    cgltf_file_type_glb      = 2,
    cgltf_file_type_max_enum = 3,
};
