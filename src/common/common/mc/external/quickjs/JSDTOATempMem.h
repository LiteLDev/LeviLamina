#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSDTOATempMem {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 296> mUnk135029;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSDTOATempMem& operator=(JSDTOATempMem const&);
    JSDTOATempMem();
#endif
    // NOLINTEND
};
