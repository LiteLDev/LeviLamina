#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DIR {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 280> mUnka2ae99;
    ::ll::UntypedStorage<8, 8>   mUnk626ab7;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DIR& operator=(DIR const&);
    DIR();
#endif
    // NOLINTEND
};
