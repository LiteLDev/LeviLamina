#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DedicatedServerConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk1879a1;
    ::ll::UntypedStorage<8, 8> mUnk6acffa;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DedicatedServerConfig& operator=(DedicatedServerConfig const&);
    DedicatedServerConfig();
#endif
    // NOLINTEND
};
