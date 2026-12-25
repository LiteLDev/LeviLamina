#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockSource;
class Vec3;
// clang-format on

namespace WindBurstUtility {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void burst(
    ::BlockSource& region,
    ::Actor*       actor,
    ::Vec3 const&  explosionPosition,
    float          explosionRadius,
    float          knockbackScaling
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void burst(
    ::BlockSource& region,
    ::Actor*       actor,
    ::Vec3 const&  explosionPosition,
    float const    explosionRadius,
    float const    knockbackScaling
);
#endif
// NOLINTEND

} // namespace WindBurstUtility
