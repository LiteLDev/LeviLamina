#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct Paddle {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk8f0934;
    ::ll::UntypedStorage<4, 4> mUnkffd7cb;
    ::ll::UntypedStorage<4, 4> mUnk36947a;
    ::ll::UntypedStorage<4, 4> mUnkb2c6f6;
    ::ll::UntypedStorage<4, 4> mUnk50b93b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Paddle& operator=(Paddle const&);
    Paddle();
#endif
    // NOLINTEND
};
