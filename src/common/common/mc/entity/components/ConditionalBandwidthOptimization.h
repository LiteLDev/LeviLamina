#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ConditionalBandwidthOptimization {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk3d1648;
    ::ll::UntypedStorage<8, 8>  mUnkda7886;
    ::ll::UntypedStorage<1, 1>  mUnk640ded;
    ::ll::UntypedStorage<8, 64> mUnk20b319;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ConditionalBandwidthOptimization& operator=(ConditionalBandwidthOptimization const&);
    ConditionalBandwidthOptimization();
#endif
    // NOLINTEND
};
