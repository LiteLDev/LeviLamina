#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSForInIterator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6264e2;
    ::ll::UntypedStorage<4, 4>  mUnkaa7bbd;
    ::ll::UntypedStorage<4, 4>  mUnk6ae856;
    ::ll::UntypedStorage<1, 1>  mUnkfb0342;
    ::ll::UntypedStorage<1, 1>  mUnk62ba4f;
    ::ll::UntypedStorage<8, 8>  mUnkefa657;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSForInIterator& operator=(JSForInIterator const&);
    JSForInIterator();
#endif
    // NOLINTEND
};
