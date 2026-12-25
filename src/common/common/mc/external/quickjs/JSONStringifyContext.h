#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSONStringifyContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk478a7f;
    ::ll::UntypedStorage<8, 16> mUnk675e27;
    ::ll::UntypedStorage<8, 16> mUnkf45668;
    ::ll::UntypedStorage<8, 16> mUnkce60d0;
    ::ll::UntypedStorage<8, 16> mUnk6a8ad5;
    ::ll::UntypedStorage<8, 8>  mUnkea8262;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSONStringifyContext& operator=(JSONStringifyContext const&);
    JSONStringifyContext();
#endif
    // NOLINTEND
};
