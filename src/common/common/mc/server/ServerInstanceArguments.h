#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ServerInstanceArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk649084;
    ::ll::UntypedStorage<8, 8> mUnkc06818;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerInstanceArguments& operator=(ServerInstanceArguments const&);
    ServerInstanceArguments();
#endif
    // NOLINTEND
};
