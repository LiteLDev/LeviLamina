#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RandomSwimUtility {

struct SwimHeightBounds {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkd19168;
    ::ll::UntypedStorage<4, 4> mUnk1c1e34;
    ::ll::UntypedStorage<4, 4> mUnk2ea071;
    ::ll::UntypedStorage<4, 4> mUnk49149a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SwimHeightBounds& operator=(SwimHeightBounds const&);
    SwimHeightBounds();
#endif
    // NOLINTEND
};

} // namespace RandomSwimUtility
