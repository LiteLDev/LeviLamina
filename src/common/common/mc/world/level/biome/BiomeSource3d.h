#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/biome/BiomeNoiseTarget.h"
#include "mc/world/level/biome/ClimateParameters.h"
#include "mc/world/level/biome/ParameterList.h"
#include "mc/world/level/biome/RTree.h"
#endif
#include "mc/world/level/biome/biomeproviders/BlendedMultiNoiseBiomeProvider.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/biome/climate_utils/Parameter.h"
#endif
#include "mc/world/level/biome/source/BiomeSource.h"
#include "mc/world/level/biome/source/BiomeSourceType.h"
#include "mc/world/level/dimension/DimensionHeightRange.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeArea;
class BlockPos;
class BoundingBox;
class ChunkLocalNoiseCache;
class LevelChunk;
namespace BiomeChunkVolume { struct BiomeSamplesContainer; }
namespace ChunkVolume { template <typename T0> class VolumeOf; }
struct BiomeHashType;
struct BiomeIdType;
struct GetBiomeOptions;
// clang-format on

class BiomeSource3d : public ::BiomeSource {
public:
    // member variables
    // NOLINTBEGIN
    ::BlendedMultiNoiseBiomeProvider mBiomeProvider;
    ::DimensionHeightRange const     mDimensionHeight;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ChunkVolume::VolumeOf<::Biome> getBiomeVolumeToFill(
        short                         chunkHeight,
        ::BlockPos                    chunkMin,
        uint                          levelSeed,
        ::ChunkLocalNoiseCache const* chunkLocalNoiseCache
    ) const /*override*/;

    virtual void fillBiomes(::LevelChunk& levelChunk, ::ChunkLocalNoiseCache const* chunkLocalNoiseCache) const
        /*override*/;

    virtual ::BiomeArea getBiomeArea(::BoundingBox const& box, uint scale) const /*override*/;

    virtual ::BiomeArea
    getBiomeArea(::BoundingBox const& box, uint scale, ::GetBiomeOptions const& getBiomeOptionsIn) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool containsOnly(int xo, int yo, int zo, int r, ::gsl::span<::BiomeIdType const> allowed) const
        /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool containsOnly(int xo, int yo, int zo, int r, ::gsl::span<::BiomeIdType const> allowed) const
        /*override*/;
#endif

    virtual bool collectBiomesInColumn(int x, int z, int minY, int maxY, ::std::vector<::BiomeIdType>& out) const
        /*override*/;

    virtual bool hasBiomeById(::BiomeIdType id) const /*override*/;

    virtual bool hasBiomeByNameHash(::BiomeHashType hash) const /*override*/;

    virtual ::BiomeSourceType const getType() const /*override*/;

    virtual ::Biome const* _getBiome(::GetBiomeOptions const& getBiomeOptions) const /*override*/;

    virtual ~BiomeSource3d() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BiomeSource3d(::BlendedMultiNoiseBiomeProvider biomeProvider, ::DimensionHeightRange dimensionHeight);
#endif

    MCNAPI void _populateBiomeSamples(
        ::BiomeChunkVolume::BiomeSamplesContainer& biomeSamples,
        ::ChunkLocalNoiseCache const&              chunkLocalNoiseCache
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BiomeSource3d(::BlendedMultiNoiseBiomeProvider biomeProvider, ::DimensionHeightRange dimensionHeight);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeSource3d();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlendedMultiNoiseBiomeProvider biomeProvider, ::DimensionHeightRange dimensionHeight);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ChunkVolume::VolumeOf<::Biome> $getBiomeVolumeToFill(
        short                         chunkHeight,
        ::BlockPos                    chunkMin,
        uint                          levelSeed,
        ::ChunkLocalNoiseCache const* chunkLocalNoiseCache
    ) const;

    MCNAPI void $fillBiomes(::LevelChunk& levelChunk, ::ChunkLocalNoiseCache const* chunkLocalNoiseCache) const;

    MCNAPI ::BiomeArea $getBiomeArea(::BoundingBox const& box, uint scale) const;

    MCNAPI ::BiomeArea
    $getBiomeArea(::BoundingBox const& box, uint scale, ::GetBiomeOptions const& getBiomeOptionsIn) const;

#if !defined(LL_PLAT_A)
    MCNAPI bool $containsOnly(int xo, int yo, int zo, int r, ::gsl::span<::BiomeIdType const> allowed) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $containsOnly(int xo, int yo, int zo, int r, ::gsl::span<::BiomeIdType const> allowed) const;
#endif

    MCNAPI bool $collectBiomesInColumn(int x, int z, int minY, int maxY, ::std::vector<::BiomeIdType>& out) const;

    MCNAPI bool $hasBiomeById(::BiomeIdType id) const;

    MCNAPI bool $hasBiomeByNameHash(::BiomeHashType hash) const;

    MCNAPI ::BiomeSourceType const $getType() const;

    MCNAPI ::Biome const* $_getBiome(::GetBiomeOptions const& getBiomeOptions) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
