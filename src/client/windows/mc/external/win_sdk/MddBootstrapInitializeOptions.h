#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class MddBootstrapInitializeOptions : int {
    None                                = 0,
    OnErrorDebugBreak                   = 1 << 0,
    OnErrorDebugBreakIfDebuggerAttached = 1 << 1,
    OnErrorFailFast                     = 1 << 2,
    OnNoMatchShowUI                     = 1 << 3,
    OnPackageIdentityNoop               = 1 << 4,
};
