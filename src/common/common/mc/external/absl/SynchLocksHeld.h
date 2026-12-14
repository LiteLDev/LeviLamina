#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

struct SynchLocksHeld {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>   mUnkdbfa5d;
    ::ll::UntypedStorage<1, 1>   mUnka89325;
    ::ll::UntypedStorage<8, 960> LL_PLATVAL_CA(mUnk4546cf, mUnkc0b540);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SynchLocksHeld& operator=(SynchLocksHeld const&);
    SynchLocksHeld();
#endif
    // NOLINTEND
};

} // namespace absl
