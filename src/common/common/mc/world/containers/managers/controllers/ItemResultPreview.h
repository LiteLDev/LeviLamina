#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ItemResultPreview {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 128> mUnk34947f;
    ::ll::UntypedStorage<4, 4>   mUnk88d1b8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemResultPreview& operator=(ItemResultPreview const&);
    ItemResultPreview();
#endif
    // NOLINTEND
};
