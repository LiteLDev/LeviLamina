#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct RelocEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkf20823;
    ::ll::UntypedStorage<4, 4> mUnkfb5d1b;
    ::ll::UntypedStorage<4, 4> mUnkfe7729;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RelocEntry& operator=(RelocEntry const&);
    RelocEntry();
#endif
    // NOLINTEND
};
