#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core::WriteThrottledOS {

struct OSWriteThrottleTrackerTierInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk43d358;
    ::ll::UntypedStorage<8, 8> mUnkbd21e5;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OSWriteThrottleTrackerTierInfo& operator=(OSWriteThrottleTrackerTierInfo const&);
    OSWriteThrottleTrackerTierInfo();
#endif
    // NOLINTEND
};

} // namespace Core::WriteThrottledOS
