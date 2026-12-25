#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DemoConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkba1086;
    ::ll::UntypedStorage<4, 8>                     mUnk97873b;
    ::ll::UntypedStorage<4, 8>                     mUnkf8aa62;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DemoConfig& operator=(DemoConfig const&);
    DemoConfig();
#endif
    // NOLINTEND
};
