#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/biome_color_sampling/Pattern.h"
#include "mc/world/level/block/TintMethod.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BlockPos;
namespace BiomeColorSampling { class MapPolicy; }
#if !defined(LL_PLAT_S)
namespace BiomeColorSampling { class TessellationPolicy; }
#endif
// clang-format on

namespace BiomeColorSampling {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) int getMapBirchFoliageColor(::Biome const& biome, ::BlockPos const&);

LL_PLATVAL_CA(MCAPI, MCNAPI) int getMapDefaultFoliageColor(::Biome const& biome, ::BlockPos const&);

LL_PLATVAL_CA(MCAPI, MCNAPI) int getMapDryFoliageColor(::Biome const& biome, ::BlockPos const&);

LL_PLATVAL_CA(MCAPI, MCNAPI) int getMapEvergreenFoliageColor(::Biome const& biome, ::BlockPos const&);

LL_PLATVAL_CA(MCAPI, MCNAPI) int getMapGrassColor(::Biome const& biome, ::BlockPos const& pos);

LL_PLATVAL_CA(MCAPI, MCNAPI)::BiomeColorSampling::MapPolicy const& getMapPolicy(::TintMethod tint);

MCNAPI int getMapWaterColor(::Biome const& biome, ::BlockPos const&);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::BlockPos> const& getPattern(::BiomeColorSampling::Pattern pattern);

#if !defined(LL_PLAT_S)
LL_PLATVAL_CA(MCAPI, MCNAPI)::BiomeColorSampling::TessellationPolicy const& getTessellationPolicy(::TintMethod tint);

LL_PLATVAL_CA(MCAPI, MCNAPI) int getWaterColor(::Biome const& biome, ::BlockPos const&);

MCNAPI int getWhite(::Biome const&, ::BlockPos const&);
#endif
// NOLINTEND

} // namespace BiomeColorSampling
