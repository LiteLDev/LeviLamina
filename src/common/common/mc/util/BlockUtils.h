#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ShapeType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
#if defined(LL_PLAT_A)
class BlockType;
class IRandom;
struct IntRange;
#endif
// clang-format on

namespace BlockUtils {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) bool canSee(::Actor const& actor, ::BlockPos const& pos, ::ShapeType obstructionType);

MCNAPI float getLiquidBlockHeight(::Block const& block, ::BlockPos const& blockPos);

MCNAPI bool isBeehiveInducingBlock(::Block const& block);

MCNAPI bool isDownwardFlowingLiquid(::Block const& block);

MCNAPI bool isFullFlowingLiquid(::Block const& block);

LL_PLATVAL_CA(MCAPI, MCNAPI) bool isLiquidSource(::Block const& block);

#if defined(LL_PLAT_A)
MCNAPI bool allowsNetherVegetation(::BlockType const& block);

MCNAPI float getParticleCountFromIntensity(float const intensity);

MCNAPI ::BlockPos getRandomPos(::IRandom& random, ::BlockPos pos, ::IntRange const& xzRange, ::IntRange const& yRange);

MCNAPI bool isBeehiveBlock(::BlockType const& block);

MCNAPI bool isLavaSource(::Block const& block);

MCNAPI bool isWaterSource(::Block const& block);
#endif
// NOLINTEND

} // namespace BlockUtils
