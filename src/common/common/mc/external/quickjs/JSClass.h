#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSClass {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk39f5ee;
    ::ll::UntypedStorage<4, 4> mUnk9818ba;
    ::ll::UntypedStorage<8, 8> mUnk84dac6;
    ::ll::UntypedStorage<8, 8> mUnkab178c;
    ::ll::UntypedStorage<8, 8> mUnkb9e16f;
    ::ll::UntypedStorage<8, 8> mUnk277ae2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSClass& operator=(JSClass const&);
    JSClass();
#endif
    // NOLINTEND
};
