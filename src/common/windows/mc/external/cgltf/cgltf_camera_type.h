#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_camera_type : int {
    cgltf_camera_type_invalid      = 0,
    cgltf_camera_type_perspective  = 1,
    cgltf_camera_type_orthographic = 2,
    cgltf_camera_type_max_enum     = 3,
};
