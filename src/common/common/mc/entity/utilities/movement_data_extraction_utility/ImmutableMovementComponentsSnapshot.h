#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MovementDataExtractionUtility {

struct ImmutableMovementComponentsSnapshot {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnka03593;
    ::ll::UntypedStorage<4, 4>                                     mUnk9d6b6a;
    ::ll::UntypedStorage<8, 8>                                     mUnkceb5c0;
    ::ll::UntypedStorage<8, 8>                                     mUnka6b62e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ImmutableMovementComponentsSnapshot& operator=(ImmutableMovementComponentsSnapshot const&);
    ImmutableMovementComponentsSnapshot();
#endif
    // NOLINTEND
};

} // namespace MovementDataExtractionUtility
