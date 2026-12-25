#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct unz64_s {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 88>                     mUnkb001b2;
    ::ll::UntypedStorage<4, 4>                      mUnk8a26d7;
    ::ll::UntypedStorage<8, 8>                      mUnk18e852;
    ::ll::UntypedStorage<8, 16>                     mUnk1989da;
    ::ll::UntypedStorage<8, 8>                      mUnk2416a8;
    ::ll::UntypedStorage<8, 8>                      mUnkfdcaaf;
    ::ll::UntypedStorage<8, 8>                      mUnk908369;
    ::ll::UntypedStorage<8, 8>                      mUnk8e01f6;
    ::ll::UntypedStorage<8, 8>                      mUnk5614b3;
    ::ll::UntypedStorage<8, 8>                      mUnkc28829;
    ::ll::UntypedStorage<8, 8>                      mUnk914a17;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 136)> mUnk1c8fc8;
    ::ll::UntypedStorage<8, 8>                      mUnk54be4b;
    ::ll::UntypedStorage<8, 8>                      mUnk2a7009;
    ::ll::UntypedStorage<4, 4>                      mUnk422d2d;
    ::ll::UntypedStorage<4, 4>                      mUnk4f6f4d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    unz64_s& operator=(unz64_s const&);
    unz64_s();
#endif
    // NOLINTEND
};
