#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_fileinfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 24>                                    mUnk2cb26b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnk477342, mUnk482ad6);
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnk1c3032, mUnk4f1002);
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnk9e0649, mUnk22c29b);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_fileinfo& operator=(zip_fileinfo const&);
    zip_fileinfo();
#endif
    // NOLINTEND
};
