#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EntityAttack {

struct TargetedActorRangeValidation {
public:
    // member variables
    // NOLINTBEGIN
    float mDistance;
    float mMaximumDistance;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isWithinRange() const;
#endif
    // NOLINTEND
};

} // namespace EntityAttack
