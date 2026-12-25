#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
#if !defined(LL_PLAT_S)
class CompoundTag;
class Level;
class Random;
#endif
class Vec3;
// clang-format on

namespace CreakingHeartParticlesUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void requestTrailParticles(
    ::BlockSource&    region,
    ::BlockPos const& creakingHeartPos,
    ::Vec3 const&     creakingPos,
    int               toCreakingAmount,
    int               toCreakingHeartAmount
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void requestTrailParticles(
    ::BlockSource&    region,
    ::BlockPos const& creakingHeartPos,
    ::Vec3 const&     creakingPos,
    int const         toCreakingAmount,
    int const         toCreakingHeartAmount
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void emitTrailParticles(::Level& level, ::CompoundTag const& data, ::Random& random);
#endif
// NOLINTEND

} // namespace CreakingHeartParticlesUtils
