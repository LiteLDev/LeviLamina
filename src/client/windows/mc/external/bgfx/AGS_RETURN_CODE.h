#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d11 {

enum class AGS_RETURN_CODE : int {
    AGS_SUCCESS                 = 0,
    AGS_INVALID_ARGS            = 1,
    AGS_OUT_OF_MEMORY           = 2,
    AGS_ERROR_MISSING_DLL       = 3,
    AGS_ERROR_LEGACY_DRIVER     = 4,
    AGS_EXTENSION_NOT_SUPPORTED = 5,
    AGS_ADL_FAILURE             = 6,
};

}
