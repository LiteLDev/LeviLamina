#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MappingChannel {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk3b045e;
    ::ll::UntypedStorage<1, 1> mUnkc385d9;
    ::ll::UntypedStorage<1, 1> mUnk7e151f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MappingChannel& operator=(MappingChannel const&);
    MappingChannel();
#endif
    // NOLINTEND
};
