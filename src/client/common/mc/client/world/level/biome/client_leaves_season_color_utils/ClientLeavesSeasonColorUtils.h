#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BiomeRegistry;
#if defined(LL_PLAT_C)
class Block;
class BlockPos;
class BlockSource;
namespace mce { class Color; }
#endif
// clang-format on

namespace ClientLeavesSeasonColorUtils {

// functions
// NOLINTBEGIN
MCNAPI void addSeasonsTextureRowComponents(::BiomeRegistry& biomeRegistry);

#if defined(LL_PLAT_C)
MCNAPI ::mce::Color getSeasonsColor(::BlockSource& region, ::BlockPos const& pos, ::Block const& leavesBlock);
#endif

#if defined(LL_PLAT_A)
MCNAPI void
tickSeasonsTextureRows(::BiomeRegistry& biomeRegistry, bool allowWeatherCycle, bool isRaining, float rainLevel);
#endif
// NOLINTEND

} // namespace ClientLeavesSeasonColorUtils
