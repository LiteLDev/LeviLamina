#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct unz_global_info64_s {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                     mUnk27af63;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnkb172f7, mUnk1f3ea2);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    unz_global_info64_s& operator=(unz_global_info64_s const&);
    unz_global_info64_s();
#endif
    // NOLINTEND
};
