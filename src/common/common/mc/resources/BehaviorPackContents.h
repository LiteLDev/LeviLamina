#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BehaviorPackContents {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb111ca;
    ::ll::UntypedStorage<4, 4> mUnkea98f6;
    ::ll::UntypedStorage<4, 4> mUnk28e899;
    ::ll::UntypedStorage<4, 4> mUnk7c08a7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BehaviorPackContents& operator=(BehaviorPackContents const&);
    BehaviorPackContents();
#endif
    // NOLINTEND
};
