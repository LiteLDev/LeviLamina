#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct Codebook {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>    mUnk290c4e;
    ::ll::UntypedStorage<4, 4>    mUnkb0eb64;
    ::ll::UntypedStorage<8, 8>    mUnke5ad9a;
    ::ll::UntypedStorage<4, 4>    mUnkfa9ca2;
    ::ll::UntypedStorage<4, 4>    mUnk8c1218;
    ::ll::UntypedStorage<1, 1>    mUnk21d793;
    ::ll::UntypedStorage<1, 1>    mUnkd54621;
    ::ll::UntypedStorage<1, 1>    mUnka20c0d;
    ::ll::UntypedStorage<1, 1>    mUnkf92872;
    ::ll::UntypedStorage<4, 4>    mUnk737b73;
    ::ll::UntypedStorage<8, 8>    mUnk6cff20;
    ::ll::UntypedStorage<8, 8>    mUnk4ee1e8;
    ::ll::UntypedStorage<2, 2048> mUnkb1e6dc;
    ::ll::UntypedStorage<8, 8>    mUnkfdfdc1;
    ::ll::UntypedStorage<8, 8>    mUnk50f05a;
    ::ll::UntypedStorage<4, 4>    mUnk31d691;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Codebook& operator=(Codebook const&);
    Codebook();
#endif
    // NOLINTEND
};
