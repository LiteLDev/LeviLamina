#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CodeContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke9af60;
    ::ll::UntypedStorage<4, 4> mUnk66cb79;
    ::ll::UntypedStorage<4, 4> mUnk8375ac;
    ::ll::UntypedStorage<4, 4> mUnkf80504;
    ::ll::UntypedStorage<4, 4> mUnk12720c;
    ::ll::UntypedStorage<4, 4> mUnk7fee58;
    ::ll::UntypedStorage<4, 4> mUnkb6cf69;
    ::ll::UntypedStorage<4, 4> mUnkabfadc;
    ::ll::UntypedStorage<4, 4> mUnka31cbc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CodeContext& operator=(CodeContext const&);
    CodeContext();
#endif
    // NOLINTEND
};
