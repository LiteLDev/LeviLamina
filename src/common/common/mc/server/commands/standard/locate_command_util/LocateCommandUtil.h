#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/server/commands/standard/locate_command_util/Biomes.h"
#endif

// auto generated forward declare list
// clang-format off
class Biome;
#if !defined(LL_PLAT_A)
class BiomeRegistry;
#endif
class BlockPos;
class Dimension;
#if defined(LL_PLAT_A)
struct BiomeIdType;
#endif
// clang-format on

namespace LocateCommandUtil {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string getBiomeName(::BiomeRegistry const& biomeRegistry, ::LocateCommandUtil::Biomes biomeId);

MCNAPI ::std::optional<::BlockPos> locateNearbyBiomeByPredicate(
    ::BlockPos                                   position,
    ::Dimension*                                 dimension,
    ::std::function<bool(::Biome const&)> const& predicate
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::BlockPos> locateNearbyBiomeByPredicate(
    ::BlockPos const                             position,
    ::Dimension*                                 dimension,
    ::std::function<bool(::Biome const&)> const& predicate
);

MCNAPI ::std::optional<::BlockPos>
locateNearbyBiomeInSet(::BlockPos const position, ::Dimension* dimension, ::std::set<::BiomeIdType> const& biomes);
#endif
// NOLINTEND

} // namespace LocateCommandUtil
