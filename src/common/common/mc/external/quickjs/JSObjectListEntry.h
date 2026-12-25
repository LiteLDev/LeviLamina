#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSObjectListEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke7d344;
    ::ll::UntypedStorage<4, 4> mUnkad81ba;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSObjectListEntry& operator=(JSObjectListEntry const&);
    JSObjectListEntry();
#endif
    // NOLINTEND
};
