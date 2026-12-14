#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_50 {

struct DamageOverTimeComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    int   mDamagePerHurt;
    float mTimeBetweenHurt;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int const& DEFAULT_DAMAGE_PER_HURT();

    MCNAPI static float const& DEFAULT_TIME_BETWEEN_HURT();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
