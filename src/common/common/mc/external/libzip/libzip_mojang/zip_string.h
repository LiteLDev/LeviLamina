#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_string {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk873a5b;
    ::ll::UntypedStorage<2, 2> mUnk5b933d;
    ::ll::UntypedStorage<4, 4> mUnk23bb3d;
    ::ll::UntypedStorage<8, 8> mUnk6540ba;
    ::ll::UntypedStorage<4, 4> mUnkb76404;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_string& operator=(zip_string const&);
    zip_string();
#endif
    // NOLINTEND
};
