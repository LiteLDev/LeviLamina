#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JumpSlot {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk5b7ab1;
    ::ll::UntypedStorage<4, 4> mUnkbb58c4;
    ::ll::UntypedStorage<4, 4> mUnk1419aa;
    ::ll::UntypedStorage<4, 4> mUnk269f36;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JumpSlot& operator=(JumpSlot const&);
    JumpSlot();
#endif
    // NOLINTEND
};
