#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AssertHandlerContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5099df;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbc14c5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2e21b6;
    ::ll::UntypedStorage<4, 4>                     mUnk81e344;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf7e8cf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk590904;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AssertHandlerContext& operator=(AssertHandlerContext const&);
    AssertHandlerContext();
#endif
    // NOLINTEND
};
