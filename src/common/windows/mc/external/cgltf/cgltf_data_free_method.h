#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_data_free_method : int {
    cgltf_data_free_method_none         = 0,
    cgltf_data_free_method_file_release = 1,
    cgltf_data_free_method_memory_free  = 2,
    cgltf_data_free_method_max_enum     = 3,
};
