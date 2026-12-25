#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct HCTraceImplArea {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7af279;
    ::ll::UntypedStorage<4, 4> mUnk51bd16;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HCTraceImplArea& operator=(HCTraceImplArea const&);
    HCTraceImplArea();
#endif
    // NOLINTEND
};
