#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WorkerPoolConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkb40ef3;
    ::ll::UntypedStorage<4, 4>  mUnkab7149;
    ::ll::UntypedStorage<8, 16> mUnk43a62e;
    ::ll::UntypedStorage<4, 8>  mUnk50b6bf;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorkerPoolConfig& operator=(WorkerPoolConfig const&);
    WorkerPoolConfig();
#endif
    // NOLINTEND
};
