#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AdventureSettingsOverride {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2> mUnkb76cf6;
    ::ll::UntypedStorage<1, 2> mUnk679097;
    ::ll::UntypedStorage<1, 2> mUnk1070ac;
    ::ll::UntypedStorage<1, 2> mUnke8b3b8;
    ::ll::UntypedStorage<1, 2> mUnkbbd2d3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AdventureSettingsOverride& operator=(AdventureSettingsOverride const&);
    AdventureSettingsOverride();
#endif
    // NOLINTEND
};
