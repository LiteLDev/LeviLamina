#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SpawnExperienceOrbRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk98921e;
    ::ll::UntypedStorage<4, 4>  mUnkf987e2;
    ::ll::UntypedStorage<1, 1>  mUnk205e7a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpawnExperienceOrbRequest& operator=(SpawnExperienceOrbRequest const&);
    SpawnExperienceOrbRequest();
#endif
    // NOLINTEND
};
