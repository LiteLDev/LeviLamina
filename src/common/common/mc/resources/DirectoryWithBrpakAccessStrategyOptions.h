#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DirectoryWithBrpakAccessStrategyOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkbeab9e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7cbb2b;
    ::ll::UntypedStorage<8, 8>                     mUnk5a6c7d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DirectoryWithBrpakAccessStrategyOptions& operator=(DirectoryWithBrpakAccessStrategyOptions const&);
    DirectoryWithBrpakAccessStrategyOptions();
#endif
    // NOLINTEND
};
