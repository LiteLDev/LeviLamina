#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SoundSystemGUID {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<4, 4> mUnk9c6f5e;
    ::ll::UntypedStorage<2, 2> mUnk8c43ff;
    ::ll::UntypedStorage<2, 2> mUnk37500e;
    ::ll::UntypedStorage<1, 8> mUnkbfc2d6;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SoundSystemGUID& operator=(SoundSystemGUID const&);
    SoundSystemGUID();
#endif
    // NOLINTEND
};
