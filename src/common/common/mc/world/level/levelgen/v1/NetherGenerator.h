#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Random.h"
#include "mc/world/level/levelgen/WorldGenerator.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeArea;
class BiomeSource;
class Block;
class BlockPos;
class BlockSource;
class BlockVolume;
class BlockVolumeTarget;
class BoundingBox;
class ChunkPos;
class ChunkViewSource;
class Dimension;
class LevelChunk;
class PerlinNoise;
class PerlinSimplexNoise;
namespace Util { template <typename T0, uint64 T1, uint64 T2, uint64 T3> class MultidimensionalArray; }
// clang-format on

class NetherGenerator : public ::WorldGenerator {
public:
    // NetherGenerator inner types declare
    // clang-format off
    struct ThreadData;
    // clang-format on

    // NetherGenerator inner types define
    using NoiseBuffer = ::Util::MultidimensionalArray<float, 5, 5, 17>;

    struct ThreadData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Random                            random;
        ::std::array<::Block const*, 32768> blockBuffer;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PerlinNoise>                                    lperlinNoise1;
    ::std::unique_ptr<::PerlinNoise>                                    lperlinNoise2;
    ::std::unique_ptr<::PerlinNoise>                                    perlinNoise1;
    ::std::unique_ptr<::PerlinNoise>                                    perlinNoise2;
    ::std::unique_ptr<::PerlinNoise>                                    scaleNoise;
    ::std::unique_ptr<::PerlinNoise>                                    depthNoise;
    ::std::unique_ptr<::PerlinSimplexNoise>                             surfaceNoise;
    ::std::unique_ptr<::PerlinSimplexNoise>                             mMaterialAdjNoise;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(168, 112)> generatorHelpersPool;
    ::std::unique_ptr<::BiomeSource>                                    mBiomeSource;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetherGenerator() /*override*/;

    virtual void loadChunk(::LevelChunk& levelChunk, bool forceImmediateReplacementDataLoad) /*override*/;

    virtual bool structurePostProcessChunk(::ChunkViewSource& neighborhoodIn) /*override*/;

    virtual bool decorationPostProcessChunk(::ChunkViewSource& neighborhood) /*override*/;

    virtual void prepareHeights(
        ::BlockVolume&        box,
        ::ChunkPos const&     chunkPos,
        ::std::vector<short>* ZXheights,
        bool                  factorInBeardsAndShavers
    ) /*override*/;

    virtual ::BiomeArea getBiomeArea(::BoundingBox const& area, uint scale) const /*override*/;

    virtual ::BiomeSource const& getBiomeSource() const /*override*/;

    virtual ::WorldGenerator::BlockVolumeDimensions getBlockVolumeDimensions() const /*override*/;

    virtual ::BlockPos findSpawnPosition() const /*override*/;

    virtual void decorateWorldGenLoadChunk(
        ::Biome const&       biome,
        ::LevelChunk&        lc,
        ::BlockVolumeTarget& target,
        ::Random&            random,
        ::ChunkPos const&    pos
    ) const /*override*/;

    virtual void
    decorateWorldGenPostProcess(::Biome const& biome, ::LevelChunk& lc, ::BlockSource& source, ::Random& random) const
        /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) NetherGenerator(::Dimension& dimension, uint seed, ::Biome const* biomeOverride);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetherGenerator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Dimension& dimension, uint seed, ::Biome const* biomeOverride);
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
    MCNAPI void $loadChunk(::LevelChunk& levelChunk, bool forceImmediateReplacementDataLoad);

    MCNAPI bool $structurePostProcessChunk(::ChunkViewSource& neighborhoodIn);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $decorationPostProcessChunk(::ChunkViewSource& neighborhood);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $prepareHeights(
        ::BlockVolume&        box,
        ::ChunkPos const&     chunkPos,
        ::std::vector<short>* ZXheights,
        bool                  factorInBeardsAndShavers
    );

    MCNAPI ::BiomeArea $getBiomeArea(::BoundingBox const& area, uint scale) const;

    MCNAPI ::BiomeSource const& $getBiomeSource() const;

    MCNAPI ::WorldGenerator::BlockVolumeDimensions $getBlockVolumeDimensions() const;

    MCNAPI ::BlockPos $findSpawnPosition() const;

    MCNAPI void $decorateWorldGenLoadChunk(
        ::Biome const&       biome,
        ::LevelChunk&        lc,
        ::BlockVolumeTarget& target,
        ::Random&            random,
        ::ChunkPos const&    pos
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $decorateWorldGenPostProcess(
        ::Biome const& biome,
        ::LevelChunk&  lc,
        ::BlockSource& source,
        ::Random&      random
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIPreliminarySurfaceProvider();
#endif
    // NOLINTEND
};
