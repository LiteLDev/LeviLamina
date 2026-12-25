#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientInstanceInitArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk2e256d;
    ::ll::UntypedStorage<4, 4>  mUnkc5dffa;
    ::ll::UntypedStorage<8, 8>  mUnk919053;
    ::ll::UntypedStorage<8, 8>  mUnk1817d1;
    ::ll::UntypedStorage<8, 16> LL_PLATVAL_SC(mUnk5678d1, mUnkc403dd);
    ::ll::UntypedStorage<8, 16> LL_PLATVAL_SC(mUnk443bf6, mUnkff2d23);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ClientInstanceInitArguments& operator=(ClientInstanceInitArguments const&);
    ClientInstanceInitArguments();
#endif
    // NOLINTEND
};
