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
        GpuValidation                     = LL_PLATVAL_SC(1u, 1) << 0,
        LoadRenderdocdll                  = LL_PLATVAL_SC(1u, 1) << 1,
        ReportLiveDeviceObjects           = LL_PLATVAL_SC(1u, 1) << 2,
        GpuValidationVerbose              = LL_PLATVAL_SC(1u, 1) << 3,
        GpuValidationOutputManager        = LL_PLATVAL_SC(1u, 1) << 4,
        GpuValidationDisableErrorSuppress = LL_PLATVAL_SC(1u, 1) << 5,
        EnableBxTrace                     = LL_PLATVAL_SC(1u, 1) << 6,
        DebugAll                          = GpuValidation | ReportLiveDeviceObjects,
    };

    struct Limits {};
};

} // namespace bgfx
