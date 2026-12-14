#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ctx {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                      mUnke377d1;
    ::ll::UntypedStorage<1, 1>                      mUnkbd78e8;
    ::ll::UntypedStorage<4, 4>                      mUnkee6581;
    ::ll::UntypedStorage<4, 4>                      mUnk460dc7;
    ::ll::UntypedStorage<1, 1>                      mUnk822465;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 112)> mUnk3cfdc5;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ctx& operator=(ctx const&);
    ctx();
#endif
    // NOLINTEND
};
