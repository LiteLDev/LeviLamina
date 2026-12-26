#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d11 {

enum class AGS_RETURN_CODE : int {
    Success               = 0,
    InvalidArgs           = 1,
    OutOfMemory           = 2,
    ErrorMissingDll       = 3,
    ErrorLegacyDriver     = 4,
    ExtensionNotSupported = 5,
    AdlFailure            = 6,
};

}
