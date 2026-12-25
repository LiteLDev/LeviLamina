#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct DynamicComponentTrackingData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk5b65fc;
    ::ll::UntypedStorage<8, 24> mUnkbe8f0c;
    ::ll::UntypedStorage<8, 24> mUnka86969;
    ::ll::UntypedStorage<8, 8>  mUnkf6eb94;
    ::ll::UntypedStorage<4, 8>  mUnk7280e5;
    ::ll::UntypedStorage<4, 8>  mUnkf3d0bb;
    ::ll::UntypedStorage<4, 8>  mUnk479e98;
    ::ll::UntypedStorage<4, 8>  mUnkc0a123;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DynamicComponentTrackingData& operator=(DynamicComponentTrackingData const&);
    DynamicComponentTrackingData();
#endif
    // NOLINTEND
};

} // namespace Social::Events
