#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DirectoryAccessStrategyOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1bbc63;
    ::ll::UntypedStorage<1, 1> mUnk58ac1a;
    ::ll::UntypedStorage<1, 1> mUnk5afea0;
    ::ll::UntypedStorage<1, 1> mUnkf292f3;
    ::ll::UntypedStorage<8, 8> mUnka4d015;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DirectoryAccessStrategyOptions& operator=(DirectoryAccessStrategyOptions const&);
    DirectoryAccessStrategyOptions();
#endif
    // NOLINTEND
};
