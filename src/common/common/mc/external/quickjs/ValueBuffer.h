#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ValueBuffer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk4d22f9;
    ::ll::UntypedStorage<8, 8>  mUnkc5ef97;
    ::ll::UntypedStorage<8, 64> mUnk8ce013;
    ::ll::UntypedStorage<4, 4>  mUnkfdf6af;
    ::ll::UntypedStorage<4, 4>  mUnk5d69ce;
    ::ll::UntypedStorage<4, 4>  mUnk211df8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ValueBuffer& operator=(ValueBuffer const&);
    ValueBuffer();
#endif
    // NOLINTEND
};
