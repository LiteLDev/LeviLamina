#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockVolume.h"
#include "mc/world/level/levelgen/WorldGenerator.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeArea;
class BiomeSource;
class Block;
class BlockPos;
class BlockSource;
class BlockVolumeTarget;
class BoundingBox;
class ChunkPos;
class ChunkViewSource;
class Dimension;
class LevelChunk;
class PerlinSimplexNoise;
class Random;
struct BiomeIdType;
// clang-format on

class VoidGenerator : public ::WorldGenerator {
public:
    // member variables
    // NOLINTBEGIN
    ::Biome const*                          mBiome;
    ::std::unique_ptr<::BiomeSource>        mBiomeSource;
    ::std::unique_ptr<::PerlinSimplexNoise> mNoise;
    ::std::vector<::Block const*>           mPrototypeBlocks;
    ::BlockVolume                           mPrototype;
    bool                                    mIsLegacyWorld;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VoidGenerator() /*override*/;

    virtual ::BiomeSource const& getBiomeSource() const /*override*/;

    virtual ::BlockPos findSpawnPosition() const /*override*/;

    virtual void loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad) /*override*/;

    virtual bool structurePostProcessChunk(::ChunkViewSource&) /*override*/;

    virtual bool decorationPostProcessChunk(::ChunkViewSource&) /*override*/;

    virtual void prepareHeights(
        ::BlockVolume&        box,
        ::ChunkPos const&     chunkPos,
        ::std::vector<short>* ZXheights,
        bool                  factorInBeardsAndShavers
    ) /*override*/;

    virtual ::BiomeArea getBiomeArea(::BoundingBox const& area, uint scale) const /*override*/;

    virtual ::WorldGenerator::BlockVolumeDimensions getBlockVolumeDimensions() const /*override*/;

    virtual void
    decorateWorldGenPostProcess(::Biome const& biome, ::LevelChunk& lc, ::BlockSource& source, ::Random& random) const
        /*override*/;

    virtual void decorateWorldGenLoadChunk(
        ::Biome const&       biome,
        ::LevelChunk&        lc,
        ::BlockVolumeTarget& target,
        ::Random&            random,
        ::ChunkPos const&    pos
    ) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit VoidGenerator(::Dimension& dimension);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) VoidGenerator(::Dimension& dimension, ::BiomeIdType customDimensionDefaultBiome);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit VoidGenerator(::Dimension& dimension);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VoidGenerator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Dimension& dimension);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Dimension& dimension, ::BiomeIdType customDimensionDefaultBiome);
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
    MCNAPI ::BiomeSource const& $getBiomeSource() const;

    MCNAPI ::BlockPos $findSpawnPosition() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad);

    MCNAPI bool $structurePostProcessChunk(::ChunkViewSource&);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $decorationPostProcessChunk(::ChunkViewSource&);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $prepareHeights(
        ::BlockVolume&        box,
        ::ChunkPos const&     chunkPos,
        ::std::vector<short>* ZXheights,
        bool                  factorInBeardsAndShavers
    );

    MCNAPI ::BiomeArea $getBiomeArea(::BoundingBox const& area, uint scale) const;

    MCNAPI ::WorldGenerator::BlockVolumeDimensions $getBlockVolumeDimensions() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $decorateWorldGenPostProcess(
        ::Biome const& biome,
        ::LevelChunk&  lc,
        ::BlockSource& source,
        ::Random&      random
    ) const;

    MCNAPI void $decorateWorldGenLoadChunk(
        ::Biome const&       biome,
        ::LevelChunk&        lc,
        ::BlockVolumeTarget& target,
        ::Random&            random,
        ::ChunkPos const&    pos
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
