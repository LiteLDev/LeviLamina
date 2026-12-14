#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct config_s {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkdac87f;
    ::ll::UntypedStorage<2, 2> mUnke56aec;
    ::ll::UntypedStorage<2, 2> mUnkab744d;
    ::ll::UntypedStorage<2, 2> mUnk4366d3;
    ::ll::UntypedStorage<8, 8> mUnk349975;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    config_s& operator=(config_s const&);
    config_s();
#endif
    // NOLINTEND
};
