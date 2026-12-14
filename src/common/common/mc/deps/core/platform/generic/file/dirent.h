#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct dirent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnk79300e, mUnk6faf3f);
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnk4f975f;
#endif
    ::ll::UntypedStorage<2, 2> mUnk4de0dc;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnk7321d1;
#endif
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 1), LL_PLATVAL_CA(4, 1)> LL_PLATVAL_CA(mUnk3804e4, mUnk6cdc3e);
    ::ll::UntypedStorage<1, LL_PLATVAL_CA(260, 256)>               LL_PLATVAL_CA(mUnk70f950, mUnke93310);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    dirent& operator=(dirent const&);
    dirent();
#endif
    // NOLINTEND
};
