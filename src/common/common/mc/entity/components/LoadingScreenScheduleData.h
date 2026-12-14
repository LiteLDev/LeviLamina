#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LoadingScreenScheduleData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka74289;
    ::ll::UntypedStorage<4, 8> mUnk53044d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LoadingScreenScheduleData& operator=(LoadingScreenScheduleData const&);
    LoadingScreenScheduleData();
#endif
    // NOLINTEND
};
