#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct XTaskQueueObject {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ::ll::UntypedStorage<4, 4> mUnka51305;
    ::ll::UntypedStorage<4, 4> mUnk3ed456;
    ::ll::UntypedStorage<8, 8> mUnk838e6f;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    XTaskQueueObject& operator=(XTaskQueueObject const&);
    XTaskQueueObject();
#endif
    // NOLINTEND
};
