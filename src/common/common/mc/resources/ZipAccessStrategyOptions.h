#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ZipAccessStrategyOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8742cf;
    ::ll::UntypedStorage<1, 1> mUnk885419;
    ::ll::UntypedStorage<1, 1> mUnk5674dd;
    ::ll::UntypedStorage<8, 8> mUnk647f62;
    ::ll::UntypedStorage<8, 8> mUnkeb7a64;
    ::ll::UntypedStorage<8, 8> mUnk8a4151;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ZipAccessStrategyOptions& operator=(ZipAccessStrategyOptions const&);
    ZipAccessStrategyOptions();
#endif
    // NOLINTEND
};
