#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct Mapping {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>  mUnk9c38c7;
    ::ll::UntypedStorage<8, 8>  mUnk9ef2ed;
    ::ll::UntypedStorage<1, 1>  mUnkaf1ec0;
    ::ll::UntypedStorage<1, 15> mUnk6fa2b6;
    ::ll::UntypedStorage<1, 15> mUnk62b018;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Mapping& operator=(Mapping const&);
    Mapping();
#endif
    // NOLINTEND
};
