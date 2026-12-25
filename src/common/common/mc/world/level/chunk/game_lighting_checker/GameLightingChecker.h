#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
#if !defined(LL_PLAT_S)
class Vec3;
#endif
namespace GameLightingChecker { struct CheckAreaForLightingResults; }
// clang-format on

namespace GameLightingChecker {

// functions
// NOLINTBEGIN
MCNAPI void checkAreaForLighting(
    ::BlockSource&                                      region,
    ::BlockPos const&                                   min,
    ::BlockPos const&                                   max,
    ::GameLightingChecker::CheckAreaForLightingResults& results
);

#if !defined(LL_PLAT_S)
MCNAPI void
sortErrorListByDistance(::GameLightingChecker::CheckAreaForLightingResults& results, ::Vec3 const& position);
#endif
// NOLINTEND

} // namespace GameLightingChecker
