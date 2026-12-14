#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSPromiseFunctionData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk1ad440;
    ::ll::UntypedStorage<8, 8>  mUnk4570dd;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSPromiseFunctionData& operator=(JSPromiseFunctionData const&);
    JSPromiseFunctionData();
#endif
    // NOLINTEND
};
