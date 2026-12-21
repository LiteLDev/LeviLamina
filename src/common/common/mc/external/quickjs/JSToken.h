#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSToken {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk689104;
    ::ll::UntypedStorage<4, 4>  mUnk20dff4;
    ::ll::UntypedStorage<8, 8>  mUnk3012f1;
    ::ll::UntypedStorage<8, 32> LL_PLATVAL_CA(mUnk70cc49, mUnkc7c743);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSToken& operator=(JSToken const&);
    JSToken();
#endif
    // NOLINTEND
};
