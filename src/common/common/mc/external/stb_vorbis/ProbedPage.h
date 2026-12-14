#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ProbedPage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkfe878a;
    ::ll::UntypedStorage<4, 4> mUnkb625d9;
    ::ll::UntypedStorage<4, 4> mUnkd15b4c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProbedPage& operator=(ProbedPage const&);
    ProbedPage();
#endif
    // NOLINTEND
};
