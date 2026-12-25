#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class Block;
class BlockPos;
class BlockSource;
// clang-format on

namespace AmethystSoundUtils {

// functions
// NOLINTBEGIN
MCNAPI void onProjectileHit(::BlockSource& region, ::BlockPos const& pos, ::Block const& block);

#if defined(LL_PLAT_A)
MCNAPI void resonateVibration(::BlockSource& region, ::BlockPos const& pos, ::Actor* source, int vibrationFrequency);
#endif
// NOLINTEND

} // namespace AmethystSoundUtils
