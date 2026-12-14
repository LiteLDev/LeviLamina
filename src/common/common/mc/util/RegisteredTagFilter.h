#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct RegisteredTagFilter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk391171;
    ::ll::UntypedStorage<8, 16> mUnk2a5432;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RegisteredTagFilter& operator=(RegisteredTagFilter const&);
    RegisteredTagFilter();
#endif
    // NOLINTEND
};
