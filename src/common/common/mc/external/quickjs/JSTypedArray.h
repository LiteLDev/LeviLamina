#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSTypedArray {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk1577b0;
    ::ll::UntypedStorage<8, 8>  mUnk154036;
    ::ll::UntypedStorage<8, 8>  mUnk268470;
    ::ll::UntypedStorage<4, 4>  mUnkd8a58c;
    ::ll::UntypedStorage<4, 4>  mUnke39b83;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSTypedArray& operator=(JSTypedArray const&);
    JSTypedArray();
#endif
    // NOLINTEND
};
