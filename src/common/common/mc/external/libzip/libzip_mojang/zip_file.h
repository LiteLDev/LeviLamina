#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_file {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk707de6;
    ::ll::UntypedStorage<8, 8>  mUnkda93ca;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_file& operator=(zip_file const&);
    zip_file();
#endif
    // NOLINTEND
};
