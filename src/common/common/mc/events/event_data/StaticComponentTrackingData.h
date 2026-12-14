#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct StaticComponentTrackingData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk3cc03d;
    ::ll::UntypedStorage<8, 24> mUnkaec3f9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StaticComponentTrackingData& operator=(StaticComponentTrackingData const&);
    StaticComponentTrackingData();
#endif
    // NOLINTEND
};

} // namespace Social::Events
