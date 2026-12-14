#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct Init {
public:
    // Init inner types declare
    // clang-format off
    struct Limits;
    // clang-format on

    // Init inner types define
    enum class DebugConfig : LL_PLATVAL_SC(uint, int){
        GPU_VALIDATION                        = LL_PLATVAL_SC(1u, 1) << 0,
        LOAD_RENDERDOCDLL                     = LL_PLATVAL_SC(1u, 1) << 1,
        REPORT_LIVE_DEVICE_OBJECTS            = LL_PLATVAL_SC(1u, 1) << 2,
        GPU_VALIDATION_VERBOSE                = LL_PLATVAL_SC(1u, 1) << 3,
        GPU_VALIDATION_OUTPUT_MANAGER         = LL_PLATVAL_SC(1u, 1) << 4,
        GPU_VALIDATION_DISABLE_ERROR_SUPPRESS = LL_PLATVAL_SC(1u, 1) << 5,
        ENABLE_BX_TRACE                       = LL_PLATVAL_SC(1u, 1) << 6,
        DEBUG_ALL                             = GPU_VALIDATION | REPORT_LIVE_DEVICE_OBJECTS,
    };

    struct Limits {};
};

} // namespace bgfx
