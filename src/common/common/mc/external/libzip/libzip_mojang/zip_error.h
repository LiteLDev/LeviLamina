#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_error {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk9a4c39;
    ::ll::UntypedStorage<4, 4> mUnk43bae8;
    ::ll::UntypedStorage<8, 8> mUnka94dce;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_error& operator=(zip_error const&);
    zip_error();
#endif
    // NOLINTEND
};
