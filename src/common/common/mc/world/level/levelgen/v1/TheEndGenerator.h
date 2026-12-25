#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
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
class FixedBiomeSource;
class LevelChunk;
class PerlinNoise;
class PerlinSimplexNoise;
class Random;
class SimplexNoise;
namespace Util { template <typename T0, uint64 T1, uint64 T2, uint64 T3> class MultidimensionalArray; }
template <uint T0> class DividedPos2d;
// clang-format on

class TheEndGenerator : public ::WorldGenerator {
public:
    // TheEndGenerator inner types declare
    // clang-format off
    struct ThreadData;
    // clang-format on

    // TheEndGenerator inner types define
#if !defined(LL_PLAT_A)
    using CellPos2d = ::DividedPos2d<8>;
#endif

    using NoiseBuffer = ::Util::MultidimensionalArray<float, 3, 3, 33>;

    struct ThreadData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::array<::Block const*, 32768> blockBuffer;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PerlinNoise>                                    mLPerlinNoise1;
    ::std::unique_ptr<::PerlinNoise>                                    mLPerlinNoise2;
    ::std::unique_ptr<::PerlinNoise>                                    mPerlinNoise1;
    ::std::unique_ptr<::SimplexNoise>                                   mIslandNoise;
    ::std::unique_ptr<::PerlinSimplexNoise>                             mMaterialAdjNoise;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(168, 112)> generatorHelpersPool;
    ::std::unique_ptr<::FixedBiomeSource>                               mBiomeSource;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TheEndGenerator() /*override*/;

    virtual void loadChunk(::LevelChunk& levelChunk, bool forceImmediateReplacementDataLoad) /*override*/;

    virtual bool structurePostProcessChunk(::ChunkViewSource& neighborhoodIn) /*override*/;

    virtual bool decorationPostProcessChunk(::ChunkViewSource& neighborhood) /*override*/;

    virtual void
    postProcessMobsAt(::BlockSource& region, int chunkWestBlock, int chunkNorthBlock, ::Random& random) /*override*/;

    virtual void prepareHeights(
        ::BlockVolume&        box,
        ::ChunkPos const&     chunkPos,
        ::std::vector<short>* ZXheights,
        bool                  factorInBeardsAndShavers
    ) /*override*/;

    virtual ::std::optional<short> getPreliminarySurfaceLevel(::DividedPos2d<4> worldQuartPos) const /*override*/;

    virtual ::BiomeArea getBiomeArea(::BoundingBox const& area, uint scale) const /*override*/;

    virtual ::BiomeSource const& getBiomeSource() const /*override*/;

    virtual ::BlockPos findSpawnPosition() const /*override*/;

    virtual ::WorldGenerator::BlockVolumeDimensions getBlockVolumeDimensions() const /*override*/;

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
    LL_PLATVAL_CA(MCAPI, MCNAPI) TheEndGenerator(::Dimension& dimension, uint seed, ::Biome const* overrideBiome);

#if !defined(LL_PLAT_A)
    MCAPI float getIslandHeightValue(int chunkX, int chunkZ, int cellOffsetX, int cellOffsetZ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI float
    getIslandHeightValue(int const chunkX, int const chunkZ, int const cellOffsetX, int const cellOffsetZ) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TheEndGenerator();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool isOutsideCentralIslandArea(::ChunkPos const& chunkPos);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Dimension& dimension, uint seed, ::Biome const* overrideBiome);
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $loadChunk(::LevelChunk& levelChunk, bool forceImmediateReplacementDataLoad);

    MCNAPI bool $structurePostProcessChunk(::ChunkViewSource& neighborhoodIn);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $decorationPostProcessChunk(::ChunkViewSource& neighborhood);

    MCNAPI void $postProcessMobsAt(::BlockSource& region, int chunkWestBlock, int chunkNorthBlock, ::Random& random);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $prepareHeights(
        ::BlockVolume&        box,
        ::ChunkPos const&     chunkPos,
        ::std::vector<short>* ZXheights,
        bool                  factorInBeardsAndShavers
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<short> $getPreliminarySurfaceLevel(
        ::DividedPos2d<4> worldQuartPos
    ) const;

    MCNAPI ::BiomeArea $getBiomeArea(::BoundingBox const& area, uint scale) const;

    MCNAPI ::BiomeSource const& $getBiomeSource() const;

    MCNAPI ::BlockPos $findSpawnPosition() const;

    MCNAPI ::WorldGenerator::BlockVolumeDimensions $getBlockVolumeDimensions() const;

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

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::TheEndGenerator, $getPreliminarySurfaceLevel, ::std::optional<short>(::DividedPos2d<4>) const, ::IPreliminarySurfaceProvider);
#endif
// clang-format on
// NOLINTEND
