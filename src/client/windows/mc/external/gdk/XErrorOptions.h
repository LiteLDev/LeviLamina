#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XErrorOptions : uint {
    None                     = 0,
    OutputDebugStringOnError = 1,
    DebugBreakOnError        = 2,
    FailFastOnError          = 4,
};
