#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/biome/source/FixedBiomeSource.h"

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
class FixedBiomeSource;
class HashedString;
class LevelChunk;
class Random;
namespace Json { class Value; }
template <typename T0> class buffer_span;
// clang-format on

class FlatWorldGenerator : public ::WorldGenerator {
public:
    // FlatWorldGenerator inner types define
#if !defined(LL_PLAT_A)
    using LayerList = ::std::vector<::Block const*>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Block const*>         mPrototypeBlocks;
    ::BlockVolume                         mPrototype;
    bool                                  mIsVoidWorld;
    ::Biome const*                        mBiome;
    ::std::unique_ptr<::FixedBiomeSource> mBiomeSource;
    short                                 mMaxHeight;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad) /*override*/;

    virtual bool structurePostProcessChunk(::ChunkViewSource&) /*override*/;

    virtual bool decorationPostProcessChunk(::ChunkViewSource& neighborhood) /*override*/;

    virtual ::HashedString findStructureFeatureTypeAt(::BlockPos const& pos) /*override*/;

    virtual bool isStructureFeatureTypeAt(::BlockPos const& pos, ::HashedString type) const /*override*/;

    virtual bool findNearestStructureFeature(
        ::HashedString                  feature,
        ::BlockPos const&               origin,
        ::BlockPos&                     pos,
        bool                            mustBeInNewChunks,
        ::std::optional<::HashedString> biomeTag,
        int                             searchRadiusCells
    ) /*override*/;

    virtual void
    prepareHeights(::BlockVolume& box, ::ChunkPos const&, ::std::vector<short>* zxHeights, bool) /*override*/;

    virtual void garbageCollectBlueprints(::buffer_span<::ChunkPos> activeChunks) /*override*/;

    virtual ::BiomeArea getBiomeArea(::BoundingBox const& area, uint scale) const /*override*/;

    virtual ::BlockPos findSpawnPosition() const /*override*/;

    virtual ::BiomeSource const& getBiomeSource() const /*override*/;

    virtual ::WorldGenerator::BlockVolumeDimensions getBlockVolumeDimensions() const /*override*/;

    virtual void
    decorateWorldGenLoadChunk(::Biome const&, ::LevelChunk&, ::BlockVolumeTarget&, ::Random&, ::ChunkPos const&) const
        /*override*/;

    virtual void decorateWorldGenPostProcess(::Biome const&, ::LevelChunk&, ::BlockSource&, ::Random&) const
        /*override*/;

    virtual ~FlatWorldGenerator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) FlatWorldGenerator(::Dimension& dimension, uint, ::Json::Value const& generationOptionsJSON);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FlatWorldGenerator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::Dimension& dimension, uint, ::Json::Value const& generationOptionsJSON);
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $structurePostProcessChunk(::ChunkViewSource&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $decorationPostProcessChunk(::ChunkViewSource& neighborhood);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::HashedString $findStructureFeatureTypeAt(::BlockPos const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isStructureFeatureTypeAt(::BlockPos const& pos, ::HashedString type) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $findNearestStructureFeature(
        ::HashedString                  feature,
        ::BlockPos const&               origin,
        ::BlockPos&                     pos,
        bool                            mustBeInNewChunks,
        ::std::optional<::HashedString> biomeTag,
        int                             searchRadiusCells
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $prepareHeights(::BlockVolume& box, ::ChunkPos const&, ::std::vector<short>* zxHeights, bool);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $garbageCollectBlueprints(::buffer_span<::ChunkPos> activeChunks);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BiomeArea $getBiomeArea(::BoundingBox const& area, uint scale) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockPos $findSpawnPosition() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BiomeSource const& $getBiomeSource() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WorldGenerator::BlockVolumeDimensions $getBlockVolumeDimensions() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void
    $decorateWorldGenLoadChunk(::Biome const&, ::LevelChunk&, ::BlockVolumeTarget&, ::Random&, ::ChunkPos const&) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $decorateWorldGenPostProcess(::Biome const&, ::LevelChunk&, ::BlockSource&, ::Random&) const;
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
