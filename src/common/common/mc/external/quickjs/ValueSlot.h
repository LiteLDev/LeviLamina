#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ValueSlot {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk172de2;
    ::ll::UntypedStorage<8, 8>  mUnkd40166;
    ::ll::UntypedStorage<8, 8>  mUnk7bd29e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ValueSlot& operator=(ValueSlot const&);
    ValueSlot();
#endif
    // NOLINTEND
};
