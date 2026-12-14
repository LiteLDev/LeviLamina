#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/game_refs/WeakRef.h"
#endif

// auto generated forward declare list
// clang-format off
class Biome;
class BlockPos;
class BlockSource;
#if defined(LL_PLAT_A)
class HashedString;
#endif
namespace mce { class Color; }
#if defined(LL_PLAT_A)
struct FogDefinition;
#endif
// clang-format on

namespace BiomeClientUtils {

// functions
// NOLINTBEGIN
MCNAPI void buildWaterColor(::BlockPos const& min, ::BlockPos const& max, ::BlockSource& source);

MCNAPI int getBirchFoliageColor(::Biome const& biome, ::BlockPos const&);

MCNAPI int getDryFoliageColor(::Biome const& biome, ::BlockPos const&);

MCNAPI int getEvergreenFoliageColor(::Biome const& biome, ::BlockPos const&);

MCNAPI int getFoliageColor(::Biome const& biome, ::BlockPos const&);

MCNAPI int getGrassColor(::Biome const& biome, ::BlockPos const& pos);

MCNAPI ::mce::Color getSkyColor(::Biome const& biome, float temp);

#if defined(LL_PLAT_A)
MCNAPI ::mce::Color getBiomeRenderWaterColor(::Biome const& biome);

MCNAPI float getMusicVolumeMultiplier(::Biome const& biome);

MCNAPI ::std::pair<::HashedString const*, float>
tryGetAmbientAdditionSound(::Biome const& biome, bool const isUnderwater);

MCNAPI ::HashedString const* tryGetAmbientLoopSound(::Biome const& biome, bool const isUnderwater);

MCNAPI ::HashedString const* tryGetAmbientMoodSound(::Biome const& biome, bool const isUnderwater);

MCNAPI ::WeakRef<::FogDefinition const> tryGetFogDefinition(::Biome const& biome);
#endif
// NOLINTEND

} // namespace BiomeClientUtils
