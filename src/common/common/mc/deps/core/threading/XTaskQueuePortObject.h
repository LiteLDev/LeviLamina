#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct XTaskQueuePortObject {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ::ll::UntypedStorage<4, 4> mUnk26e1bb;
    ::ll::UntypedStorage<4, 4> mUnkf9524a;
    ::ll::UntypedStorage<8, 8> mUnkae96e9;
    ::ll::UntypedStorage<8, 8> mUnk1873f3;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    XTaskQueuePortObject& operator=(XTaskQueuePortObject const&);
    XTaskQueuePortObject();
#endif
    // NOLINTEND
};
