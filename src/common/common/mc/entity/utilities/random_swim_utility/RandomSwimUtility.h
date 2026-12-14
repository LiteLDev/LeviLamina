#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
class BlockSource;
#endif
class Mob;
class Vec3;
#if defined(LL_PLAT_A)
namespace RandomSwimUtility { struct SwimHeightBounds; }
#endif
struct Tick;
// clang-format on

namespace RandomSwimUtility {

// functions
// NOLINTBEGIN
MCNAPI void applyStep(
    ::Mob&        mob,
    ::Vec3 const& moveDirection,
    ::Vec3 const& desiredStepDelta,
    float         yawTurnDegreesPerTick,
    float         correctionEpsilonSquared
);

MCNAPI void beginRandomSwim(
    ::Mob&  mob,
    ::Vec3& randomSwimTarget,
    ::Vec3& randomSwimLastPosition,
    ::Tick& randomSwimNoProgressTicks,
    int     searchRadius,
    bool    avoidSurface,
    float   yawPerTick
);

MCNAPI float computeBaseUnderwaterStepPerTick(::Mob const& mob, float defaultStepPerTick);

MCNAPI void randomSwimTick(
    ::Mob&  mob,
    ::Vec3& randomSwimTarget,
    ::Vec3& randomSwimLastPosition,
    ::Tick& randomSwimNoProgressTicks,
    float   baseStepPerTick,
    float   minStepLength,
    float   yawPerTick,
    int     searchRadius,
    bool    avoidSurface
);

#if defined(LL_PLAT_A)
MCNAPI ::RandomSwimUtility::SwimHeightBounds
computeSwimHeightBounds(::BlockSource const& region, float mobPosY, ::BlockPos const& anchorPosIn, int yRangeLimit);

MCNAPI bool
validateSwimTarget(::BlockSource const& region, ::Mob const& mob, ::Vec3 const& targetWorldPos, bool avoidSurface);
#endif
// NOLINTEND

} // namespace RandomSwimUtility
