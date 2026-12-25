#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_hash {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkbf8f5b;
    ::ll::UntypedStorage<8, 8> mUnka14d16;
    ::ll::UntypedStorage<8, 8> mUnke2c71e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_hash& operator=(zip_hash const&);
    zip_hash();
#endif
    // NOLINTEND
};
