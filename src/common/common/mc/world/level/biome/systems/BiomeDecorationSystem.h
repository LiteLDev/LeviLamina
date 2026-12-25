#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/GeneratorType.h"

// auto generated forward declare list
// clang-format off
class Biome;
#if !defined(LL_PLAT_S)
class BiomeRegistry;
#endif
class BlockSource;
class BlockVolumeTarget;
class ChunkPos;
class IPreliminarySurfaceProvider;
class LevelChunk;
class Random;
struct BiomeDecorationFeature;
// clang-format on

namespace BiomeDecorationSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCAPI void decorate(
    ::LevelChunk&                                lc,
    ::BlockSource&                               source,
    ::Random&                                    random,
    ::gsl::span<::gsl::not_null<::Biome const*>> uniqueBiomes,
    ::std::string const&                         pass,
    ::IPreliminarySurfaceProvider const&         preliminarySurfaceProvider
);

MCAPI bool decorateBiome(
    ::LevelChunk&                               lc,
    ::BlockSource&                              source,
    ::Random&                                   random,
    ::gsl::span<::BiomeDecorationFeature const> featureList,
    ::std::string const&                        pass,
    ::Biome const*                              biome,
    ::IPreliminarySurfaceProvider const&        preliminarySurfaceProvider
);
#endif

LL_PLATVAL_CA(MCAPI, MCNAPI)
void decorateLargeFeature(
    ::Biome const&       biome,
    ::LevelChunk&        lc,
    ::BlockVolumeTarget& target,
    ::Random&            random,
    ::ChunkPos const&    pos,
    ::std::string const& pass
);

#if !defined(LL_PLAT_A)
MCAPI bool decorateLargeFeature(
    ::GeneratorType                             generatorType,
    uint const&                                 seed,
    ::BlockVolumeTarget&                        target,
    ::Random&                                   random,
    ::gsl::span<::BiomeDecorationFeature const> featureList,
    ::ChunkPos const&                           pos,
    ::std::string const&                        pass
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void consolidateDecorationFeatures(::BiomeRegistry& registry);
#endif

#if defined(LL_PLAT_A)
MCNAPI void decorate(
    ::LevelChunk&                                lc,
    ::BlockSource&                               source,
    ::Random&                                    random,
    ::gsl::span<::gsl::not_null<::Biome const*>> uniqueBiomes,
    ::std::string const&                         pass,
    ::IPreliminarySurfaceProvider const&         preliminarySurfaceProvider
);

MCNAPI bool decorate(
    ::LevelChunk&                         lc,
    ::BlockSource&                        source,
    ::Random&                             random,
    ::gsl::span<::BiomeDecorationFeature> featureList,
    ::std::string const&                  pass,
    ::IPreliminarySurfaceProvider const&  preliminarySurfaceProvider
);

MCNAPI bool decorateBiome(
    ::LevelChunk&                                     lc,
    ::BlockSource&                                    source,
    ::Random&                                         random,
    ::gsl::span<::BiomeDecorationFeature const> const featureList,
    ::std::string const&                              pass,
    ::Biome const*                                    biome,
    ::IPreliminarySurfaceProvider const&              preliminarySurfaceProvider
);

MCNAPI bool decorateLargeFeature(
    ::GeneratorType                             generatorType,
    uint const&                                 seed,
    ::BlockVolumeTarget&                        target,
    ::Random&                                   random,
    ::gsl::span<::BiomeDecorationFeature const> featureList,
    ::ChunkPos const&                           pos,
    ::std::string const&                        pass
);
#endif
// NOLINTEND

} // namespace BiomeDecorationSystem
