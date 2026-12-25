#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ActorTypeTracker {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkc11ea9;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorTypeTracker() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorTypeTracker& operator=(ActorTypeTracker const&);
#endif
    // NOLINTEND
};
