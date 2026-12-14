#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_buffer_fragment {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5d61a4;
    ::ll::UntypedStorage<8, 8> mUnk19573d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_buffer_fragment& operator=(zip_buffer_fragment const&);
    zip_buffer_fragment();
#endif
    // NOLINTEND
};
