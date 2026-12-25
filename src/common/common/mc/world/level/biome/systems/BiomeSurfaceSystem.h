#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/surface/ISurfaceBuilder.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BiomeRegistry;
#endif
class BlockVolume;
#if defined(LL_PLAT_A)
class ChunkPos;
#endif
class DimensionHeightRange;
class LevelChunk;
#if !defined(LL_PLAT_S)
class LevelSeed64;
#endif
#if defined(LL_PLAT_A)
class PerlinSimplexNoise;
#endif
#if !defined(LL_PLAT_S)
class SurfaceBuilderRegistry;
#endif
class SurfaceLevelCache;
namespace BiomeSurfaceSystem { struct SurfaceBuilderParamsResult; }
// clang-format on

namespace BiomeSurfaceSystem {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)
void buildChunkSurface(
    ::LevelChunk const&                                     levelChunk,
    ::BlockVolume&                                          blocks,
    ::SurfaceLevelCache const&                              surfaceLevelCache,
    ::DimensionHeightRange                                  dimensionHeightRange,
    ::std::array<float, 256> const*                         depthBuffer,
    ::ISurfaceBuilder::GlobalParameters const&              globalParams,
    ::BiomeSurfaceSystem::SurfaceBuilderParamsResult const& surfaceBuilderParamsResult
);

LL_PLATVAL_CA(MCAPI, MCNAPI)::BiomeSurfaceSystem::SurfaceBuilderParamsResult findBiomesAndPrepareChunkParams(
    ::LevelChunk const& levelChunk
);

#if !defined(LL_PLAT_S)
MCNAPI void resolveBuilderImplementation(
    ::BiomeRegistry&                biomeRegistry,
    ::SurfaceBuilderRegistry const& surfaceBuilderRegistry,
    ::LevelSeed64                   levelSeed
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void buildSurfaceAt(
    ::ISurfaceBuilder::GlobalParameters const&         globalParams,
    ::ISurfaceBuilder::SurfaceBuilderParameters const& surfaceBuilderParams,
    ::ISurfaceBuilder::PerColumnParameters const&      columnParams
);

MCNAPI void fillChunkSurfaceNoise(
    ::ChunkPos                  chunkPos,
    ::PerlinSimplexNoise const& surfaceNoise,
    ::std::array<float, 256>&   depthBuffer
);
#endif
// NOLINTEND

} // namespace BiomeSurfaceSystem
