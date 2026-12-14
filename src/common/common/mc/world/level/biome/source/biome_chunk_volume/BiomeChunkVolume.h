#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BlockPos;
#if !defined(LL_PLAT_A)
class Vec3;
#endif
namespace BiomeChunkVolume { struct BiomeSamplesContainer; }
namespace ChunkVolume { template <typename T0> class VolumeOf; }
namespace brstd { template <typename T0, typename T1> class dynamic_bitset; }
template <typename T0> class SubChunkStorage;
// clang-format on

namespace BiomeChunkVolume {

// functions
// NOLINTBEGIN
MCNAPI ::brstd::dynamic_bitset<uint64, ::std::vector<uint64>>
calculateBlendingNeeds(::BiomeChunkVolume::BiomeSamplesContainer const& biomeData);

#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::Vec3> const
calculateVoronoiOffsets(uint levelSeed, ::BlockPos bufferWorldOrigin, int bufferSizeXZ, int bufferSizeY);
#endif

MCNAPI ::std::vector<::std::unique_ptr<::SubChunkStorage<::Biome>>> makeBiomeStoragesForChunk(
    ::BiomeChunkVolume::BiomeSamplesContainer const& biomeData,
    short                                            chunkHeight,
    ::BlockPos                                       chunkMin,
    uint                                             levelSeed
);

MCNAPI ::ChunkVolume::VolumeOf<::Biome> makeBiomeVolumeForChunk(
    ::BiomeChunkVolume::BiomeSamplesContainer const& biomeData,
    short                                            chunkHeight,
    ::BlockPos                                       chunkMin,
    uint                                             levelSeed
);
// NOLINTEND

} // namespace BiomeChunkVolume
