#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/source/BiomeSourceType.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeArea;
class BlockPos;
#if defined(LL_PLAT_A)
class BlockPosIterator;
#endif
class BoundingBox;
class ChunkLocalNoiseCache;
class LevelChunk;
namespace ChunkVolume { template <typename T0> class VolumeOf; }
struct BiomeHashType;
struct BiomeIdType;
struct GetBiomeOptions;
template <typename T0> class OperationGraphResult;
// clang-format on

class BiomeSource {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BiomeSource() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~BiomeSource();
#endif

    virtual ::ChunkVolume::VolumeOf<::Biome> getBiomeVolumeToFill(
        short                         chunkHeight,
        ::BlockPos                    chunkMin,
        uint                          levelSeed,
        ::ChunkLocalNoiseCache const* chunkLocalNoiseCache
    ) const;

    virtual ::std::optional<::OperationGraphResult<::Biome const*> const>
    getBiomeAreaToFill(::LevelChunk const& levelChunk) const;

    virtual void fillBiomes(::LevelChunk& levelChunk, ::ChunkLocalNoiseCache const* chunkLocalNoiseCache) const = 0;

    virtual ::BiomeArea getBiomeArea(::BoundingBox const& area, uint scale) const = 0;

    virtual ::BiomeArea
    getBiomeArea(::BoundingBox const& area, uint scale, ::GetBiomeOptions const& getBiomeOptions) const = 0;

#if !defined(LL_PLAT_A)
    virtual bool containsOnly(int xo, int yo, int zo, int r, ::gsl::span<::BiomeIdType const> allowed) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual bool containsOnly(int, int, int, int, ::gsl::span<::BiomeIdType const>) const = 0;
#endif

    virtual bool collectBiomesInColumn(int x, int z, int minY, int maxY, ::std::vector<::BiomeIdType>& out) const;

    virtual bool hasBiomeById(::BiomeIdType id) const = 0;

    virtual bool hasBiomeByNameHash(::BiomeHashType hash) const = 0;

    virtual ::BiomeSourceType const getType() const = 0;

    virtual ::Biome const* _getBiome(::GetBiomeOptions const& getBiomeOptions) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Biome const* getBiome(::BlockPos const& blockPos) const;

    MCNAPI ::Biome const* getBiome(::GetBiomeOptions const& getBiomeOptions) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::BlockPosIterator getAreaIterator(::BoundingBox const& areaBounds, uint scale);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI)::ChunkVolume::VolumeOf<::Biome> $getBiomeVolumeToFill(
        short                         chunkHeight,
        ::BlockPos                    chunkMin,
        uint                          levelSeed,
        ::ChunkLocalNoiseCache const* chunkLocalNoiseCache
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::optional<::OperationGraphResult<::Biome const*> const> $getBiomeAreaToFill(
        ::LevelChunk const& levelChunk
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $collectBiomesInColumn(int x, int z, int minY, int maxY, ::std::vector<::BiomeIdType>& out) const;
    // NOLINTEND
};
