#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MovementAbilitiesExt {

struct MovementAbilityInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk8ac0d5;
    ::ll::UntypedStorage<4, 4> mUnk98354f;
    ::ll::UntypedStorage<4, 8> mUnkaf20d6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MovementAbilityInfo& operator=(MovementAbilityInfo const&);
    MovementAbilityInfo();
#endif
    // NOLINTEND
};

} // namespace MovementAbilitiesExt
