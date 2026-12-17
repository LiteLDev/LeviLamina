#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/IBlockWorldGenAPI.h"
#include "mc/world/level/WorldGenContext.h"

// auto generated forward declare list
// clang-format off
class Biome;
class Block;
class BlockPos;
class BlockSource;
class BoundingBox;
class ChunkPos;
class Feature;
class LevelChunk;
class LevelData;
class Pos;
class Random;
class StructureSettings;
class StructureTemplate;
template <typename T0> class BlockDataFetchResult;
// clang-format on

class WorldBlockTarget : public ::IBlockWorldGenAPI {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource&    mBlockSource;
    ::WorldGenContext mWorldGenContext;
    bool              mBlockSimpleIsAllowed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldBlockTarget() /*override*/;

    virtual bool canGetChunk() const /*override*/;

    virtual ::LevelChunk* getChunk(::ChunkPos const& pos) /*override*/;

    virtual ::Block const& getBlock(::BlockPos const& pos) const /*override*/;

    virtual ::Block const& getBlockNoBoundsCheck(::BlockPos const& pos) const /*override*/;

    virtual ::Block const& getExtraBlock(::BlockPos const& pos) const /*override*/;

    virtual ::Block const* tryGetLiquidBlock(::BlockPos const& pos) const /*override*/;

    virtual ::gsl::span<::BlockDataFetchResult<::Block> const>
    fetchBlocksInBox(::BoundingBox const& box, ::std::function<bool(::Block const&)> predicate) /*override*/;

    virtual bool hasBiomeTag(uint64 tagNameHash, ::BlockPos const& pos) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool hasAnyBiomeTags(::gsl::span<uint64 const> tagNameHashes, ::BlockPos const& pos) const /*override*/;

    virtual bool hasAllBiomeTags(::gsl::span<uint64 const> tagNameHashes, ::BlockPos const& pos) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool hasAnyBiomeTags(::gsl::span<uint64 const> tagNameHashes, ::BlockPos const& pos) const /*override*/;

    virtual bool hasAllBiomeTags(::gsl::span<uint64 const> tagNameHashes, ::BlockPos const& pos) const /*override*/;
#endif

    virtual bool setBlock(::BlockPos const& pos, ::Block const& newBlock, int updateFlags) /*override*/;

    virtual bool setBlockSimple(::BlockPos const& pos, ::Block const& block) /*override*/;

    virtual bool apply() const /*override*/;

    virtual bool
    placeStructure(::BlockPos const& pos, ::StructureTemplate& structure, ::StructureSettings& settings) /*override*/;

    virtual bool mayPlace(::BlockPos const& pos, ::Block const& block) const /*override*/;

    virtual bool mayPlacePlacementFilterComponent(::BlockPos const& pos, ::Block const& block) const /*override*/;

    virtual bool canSurvive(::BlockPos const& pos, ::Block const& block) const /*override*/;

    virtual bool canBeBuiltOver(::BlockPos const& pos, ::Block const& block) const /*override*/;

    virtual short getMaxHeight() const /*override*/;

    virtual short getMinHeight() const /*override*/;

    virtual bool shimPlaceForOldFeatures(::Feature const& feature, ::BlockPos const& pos, ::Random& random) const
        /*override*/;

    virtual short getHeightmap(int x, int z) /*override*/;

    virtual bool isLegacyLevel() /*override*/;

    virtual ::Biome const* getBiome(::BlockPos const& pos) const /*override*/;

    virtual bool isInBounds(::Pos const& pos) const /*override*/;

    virtual short getLocalWaterLevel(::BlockPos const& pos) const /*override*/;

    virtual ::LevelData const& getLevelData() const /*override*/;

    virtual ::WorldGenContext const& getContext() /*override*/;

    virtual void disableBlockSimple() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WorldBlockTarget(::BlockSource& region, ::WorldGenContext const& context);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldBlockTarget(::BlockSource& region, ::WorldGenContext const& context);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldBlockTarget& operator=(WorldBlockTarget const&);
    WorldBlockTarget();
    WorldBlockTarget(WorldBlockTarget const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockSource& region, ::WorldGenContext const& context);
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
    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canGetChunk() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::LevelChunk* $getChunk(::ChunkPos const& pos);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Block const& $getBlock(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Block const& $getBlockNoBoundsCheck(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Block const& $getExtraBlock(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const* $tryGetLiquidBlock(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::gsl::span<::BlockDataFetchResult<::Block> const> $fetchBlocksInBox(
        ::BoundingBox const&                  box,
        ::std::function<bool(::Block const&)> predicate
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasBiomeTag(uint64 tagNameHash, ::BlockPos const& pos) const;

#if !defined(LL_PLAT_A)
    MCAPI bool $hasAnyBiomeTags(::gsl::span<uint64 const> tagNameHashes, ::BlockPos const& pos) const;

    MCAPI bool $hasAllBiomeTags(::gsl::span<uint64 const> tagNameHashes, ::BlockPos const& pos) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $hasAnyBiomeTags(::gsl::span<uint64 const> tagNameHashes, ::BlockPos const& pos) const;

    MCNAPI bool $hasAllBiomeTags(::gsl::span<uint64 const> tagNameHashes, ::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $setBlock(::BlockPos const& pos, ::Block const& newBlock, int updateFlags);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $setBlockSimple(::BlockPos const& pos, ::Block const& block);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $apply() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $placeStructure(::BlockPos const& pos, ::StructureTemplate& structure, ::StructureSettings& settings);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $mayPlace(::BlockPos const& pos, ::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $mayPlacePlacementFilterComponent(::BlockPos const& pos, ::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canSurvive(::BlockPos const& pos, ::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canBeBuiltOver(::BlockPos const& pos, ::Block const& block) const;

    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI) short $getMaxHeight() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) short $getMinHeight() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $shimPlaceForOldFeatures(::Feature const& feature, ::BlockPos const& pos, ::Random& random) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) short $getHeightmap(int x, int z);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isLegacyLevel();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Biome const* $getBiome(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isInBounds(::Pos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) short $getLocalWaterLevel(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::LevelData const& $getLevelData() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::WorldGenContext const& $getContext();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $disableBlockSimple();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
