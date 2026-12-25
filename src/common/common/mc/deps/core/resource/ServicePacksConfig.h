#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ServicePacksConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk3c0688;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServicePacksConfig& operator=(ServicePacksConfig const&);
    ServicePacksConfig();
#endif
    // NOLINTEND
};
