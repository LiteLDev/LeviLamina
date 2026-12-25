#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSArrayIteratorData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk49c03f;
    ::ll::UntypedStorage<4, 4>  mUnkff59cb;
    ::ll::UntypedStorage<4, 4>  mUnk9711f5;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSArrayIteratorData& operator=(JSArrayIteratorData const&);
    JSArrayIteratorData();
#endif
    // NOLINTEND
};
