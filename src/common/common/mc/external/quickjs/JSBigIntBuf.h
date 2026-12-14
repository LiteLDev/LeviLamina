#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSBigIntBuf {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), 8> LL_PLATVAL_CA(mUnk2d17c2, mUnk58c4b5);
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), 8> LL_PLATVAL_CA(mUnkef1a6e, mUnk8f8877);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSBigIntBuf& operator=(JSBigIntBuf const&);
    JSBigIntBuf();
#endif
    // NOLINTEND
};
