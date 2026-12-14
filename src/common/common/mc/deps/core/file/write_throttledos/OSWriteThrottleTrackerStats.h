#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core::WriteThrottledOS {

struct OSWriteThrottleTrackerStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkdb2464;
    ::ll::UntypedStorage<8, 8>  mUnkaf2ecb;
    ::ll::UntypedStorage<8, 8>  mUnk48f34f;
    ::ll::UntypedStorage<8, 8>  mUnkf3aea4;
    ::ll::UntypedStorage<1, 1>  mUnkfe1d4e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OSWriteThrottleTrackerStats& operator=(OSWriteThrottleTrackerStats const&);
    OSWriteThrottleTrackerStats();
#endif
    // NOLINTEND
};

} // namespace Core::WriteThrottledOS
