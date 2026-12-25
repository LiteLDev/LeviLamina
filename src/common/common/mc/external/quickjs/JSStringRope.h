#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSStringRope {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk25537f;
    ::ll::UntypedStorage<4, 4>  mUnkf0bc33;
    ::ll::UntypedStorage<1, 1>  mUnka29458;
    ::ll::UntypedStorage<1, 1>  mUnk49e06e;
    ::ll::UntypedStorage<8, 16> mUnk36da3d;
    ::ll::UntypedStorage<8, 16> mUnk3d869f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSStringRope& operator=(JSStringRope const&);
    JSStringRope();
#endif
    // NOLINTEND
};
