#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WorldBlockPosition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk5d6e9d;
    ::ll::UntypedStorage<4, 4>  mUnk69d1f4;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldBlockPosition& operator=(WorldBlockPosition const&);
    WorldBlockPosition();
#endif
    // NOLINTEND
};
