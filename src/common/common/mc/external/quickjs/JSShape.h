#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSShape {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb1efc8;
    ::ll::UntypedStorage<1, 1>                     mUnk3123f0;
    ::ll::UntypedStorage<1, 1>                     mUnk4f7186;
    ::ll::UntypedStorage<4, 4>                     mUnk2e87b4;
    ::ll::UntypedStorage<4, 4>                     mUnk588ede;
    ::ll::UntypedStorage<4, 4>                     mUnkacbb54;
    ::ll::UntypedStorage<4, 4>                     mUnkb3f3e0;
    ::ll::UntypedStorage<4, 4>                     mUnk465709;
    ::ll::UntypedStorage<8, 8>                     mUnkf497e6;
    ::ll::UntypedStorage<8, 8>                     mUnk4f6459;
    alignas(4)::std::byte LL_PLATVAL_CA(mUnk411bba, mUnk4e77a4)[];
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSShape& operator=(JSShape const&);
    JSShape();
#endif
    // NOLINTEND
};
