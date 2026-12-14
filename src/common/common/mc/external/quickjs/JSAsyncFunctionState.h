#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSAsyncFunctionState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcc2c44;
    ::ll::UntypedStorage<8, 16>                    mUnk5ef953;
    ::ll::UntypedStorage<4, 4>                     mUnk904e85;
    ::ll::UntypedStorage<4, 4>                     mUnk5bfb42;
    ::ll::UntypedStorage<4, 4>                     mUnkb2438f;
    ::ll::UntypedStorage<8, 32>                    mUnkde3305;
    ::ll::UntypedStorage<8, 80>                    mUnke6fce1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSAsyncFunctionState& operator=(JSAsyncFunctionState const&);
    JSAsyncFunctionState();
#endif
    // NOLINTEND
};
