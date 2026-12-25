#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeSource;
class BlockPos;
class BoundingBox;
class Dimension;
// clang-format on

namespace BiomeSourceUtil {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)
short determineDestinationHeight(::Dimension const& dimension, ::BlockPos const& destination);

MCNAPI ::BlockPos determineUndergroundDestination(
    ::Dimension const&                           dimension,
    ::BlockPos const&                            startDestination,
    ::std::function<bool(::Biome const&)> const& predicate,
    int                                          searchRadius
);

#if !defined(LL_PLAT_A)
MCNAPI ::std::optional<::BlockPos> locateBiome(
    ::std::function<bool(::Biome const&)> const& predicate,
    ::BiomeSource const&                         biomeSource,
    ::BlockPos const&                            center,
    ::BoundingBox                                worldBounds,
    uint                                         resolution
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::BlockPos> locateBiome(
    ::std::function<bool(::Biome const&)> const& predicate,
    ::BiomeSource const&                         biomeSource,
    ::BlockPos const&                            center,
    ::BoundingBox                                worldBounds,
    uint const                                   resolution
);

MCNAPI ::std::optional<::BlockPos> locateBiome(
    ::std::function<bool(::Biome const&)> const& predicate,
    ::BiomeSource const&                         biomeSource,
    ::BlockPos const&                            center,
    ::BlockPos const&                            ranges,
    uint const                                   resolution
);

MCNAPI ::std::optional<::BlockPos> locateBiome(
    ::std::function<bool(::Biome const&)> const& predicate,
    ::BiomeSource const&                         biomeSource,
    ::BoundingBox const&                         bounds,
    uint const                                   resolution
);
#endif
// NOLINTEND

} // namespace BiomeSourceUtil
