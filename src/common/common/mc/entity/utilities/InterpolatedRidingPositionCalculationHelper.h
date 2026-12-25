#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Vec3;
#endif
// clang-format on

struct InterpolatedRidingPositionCalculationHelper {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 getCamelInterpolatedRidingOffset(bool isSitting);
#endif
    // NOLINTEND
};
