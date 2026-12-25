#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_result : int {
    cgltf_result_success         = 0,
    cgltf_result_data_too_short  = 1,
    cgltf_result_unknown_format  = 2,
    cgltf_result_invalid_json    = 3,
    cgltf_result_invalid_gltf    = 4,
    cgltf_result_invalid_options = 5,
    cgltf_result_file_not_found  = 6,
    cgltf_result_io_error        = 7,
    cgltf_result_out_of_memory   = 8,
    cgltf_result_legacy_gltf     = 9,
    cgltf_result_max_enum        = 10,
};
