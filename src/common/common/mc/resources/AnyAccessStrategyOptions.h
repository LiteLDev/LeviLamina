#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AnyAccessStrategyOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk3de3bb;
    ::ll::UntypedStorage<8, 8>                     mUnkedad31;
    ::ll::UntypedStorage<8, 24>                    mUnk330227;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk7a9893, mUnkf01ff9);
    ::ll::UntypedStorage<1, 1>                     mUnk33fc7b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk89d75d;
    ::ll::UntypedStorage<8, 8>                     mUnk8a9198;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AnyAccessStrategyOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnyAccessStrategyOptions& operator=(AnyAccessStrategyOptions const&);
    AnyAccessStrategyOptions();
    AnyAccessStrategyOptions(AnyAccessStrategyOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
