#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSMallocFunctions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk75872b;
    ::ll::UntypedStorage<8, 8> mUnkca923c;
    ::ll::UntypedStorage<8, 8> mUnkae7f25;
    ::ll::UntypedStorage<8, 8> mUnk149aa4;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSMallocFunctions& operator=(JSMallocFunctions const&);
    JSMallocFunctions();
#endif
    // NOLINTEND
};
