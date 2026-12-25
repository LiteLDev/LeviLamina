#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct implementation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkb77520;
    ::ll::UntypedStorage<8, 8> mUnk40b222;
    ::ll::UntypedStorage<8, 8> mUnkd9f14d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    implementation& operator=(implementation const&);
    implementation();
#endif
    // NOLINTEND
};
