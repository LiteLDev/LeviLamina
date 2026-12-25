#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_component_type : int {
    cgltf_component_type_invalid  = 0,
    cgltf_component_type_r_8      = 1,
    cgltf_component_type_r_8u     = 2,
    cgltf_component_type_r_16     = 3,
    cgltf_component_type_r_16u    = 4,
    cgltf_component_type_r_32u    = 5,
    cgltf_component_type_r_32f    = 6,
    cgltf_component_type_max_enum = 7,
};
