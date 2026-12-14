#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class MddBootstrapInitializeOptions : int {
    MddBootstrapInitializeOptions_None                                  = 0,
    MddBootstrapInitializeOptions_OnError_DebugBreak                    = 1 << 0,
    MddBootstrapInitializeOptions_OnError_DebugBreak_IfDebuggerAttached = 1 << 1,
    MddBootstrapInitializeOptions_OnError_FailFast                      = 1 << 2,
    MddBootstrapInitializeOptions_OnNoMatch_ShowUI                      = 1 << 3,
    MddBootstrapInitializeOptions_OnPackageIdentity_NOOP                = 1 << 4,
};
