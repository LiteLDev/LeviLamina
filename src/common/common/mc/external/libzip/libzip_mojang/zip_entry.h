#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_entry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk47a4db;
    ::ll::UntypedStorage<8, 8> mUnk785097;
    ::ll::UntypedStorage<8, 8> mUnk4a0df7;
    ::ll::UntypedStorage<1, 1> mUnk5da45c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_entry& operator=(zip_entry const&);
    zip_entry();
#endif
    // NOLINTEND
};
