#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct WatchdogSettings {
public:
    // member variables
    // NOLINTBEGIN
    int                  mHangThresholdMs;
    ::std::optional<int> mSpikeThresholdMs;
    ::std::optional<int> mSlowThresholdMs;
    bool                 mHangException;
    bool                 mEnableExceptionHandling;
    bool                 mEnableShutdown;
    int                  mMemoryWarningMB;
    int                  mMemoryLimitMB;
    // NOLINTEND
};

} // namespace Scripting
