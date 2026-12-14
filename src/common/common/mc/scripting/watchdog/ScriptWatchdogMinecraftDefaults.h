#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ScriptWatchdogMinecraftDefaults {
public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static int const& mHangThresholdDefaultSeconds();

    MCNAPI static int const& mSlowThresholdDefaultMs();
#endif
    // NOLINTEND
};
