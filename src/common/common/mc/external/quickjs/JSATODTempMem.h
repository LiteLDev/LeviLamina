#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSATODTempMem {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 216> mUnk299464;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSATODTempMem& operator=(JSATODTempMem const&);
    JSATODTempMem();
#endif
    // NOLINTEND
};
