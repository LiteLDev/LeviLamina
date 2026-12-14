#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/shared_types/shared_types/VillageType.h"
#include "mc/util/Rotation.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#include "mc/world/level/levelgen/structure/JigsawJunction.h"
#endif
#include "mc/world/level/levelgen/structure/PoolElementStructurePiece.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/levelgen/structure/Projection.h"
#include "mc/world/level/levelgen/structure/StructurePiece.h"
#endif
#include "mc/world/level/levelgen/v1/AdjustmentEffect.h"

// auto generated forward declare list
// clang-format off
class Block;
#if !defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
class BlockVolume;
#if !defined(LL_PLAT_A)
class BoundingBox;
#endif
class ChunkPos;
class Dimension;
class JigsawStructureRegistry;
class Random;
#if !defined(LL_PLAT_A)
class StructurePiece;
#endif
class StructurePoolElement;
#if !defined(LL_PLAT_A)
struct JigsawJunction;
#endif
// clang-format on

class VillagePiece : public ::PoolElementStructurePiece {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual int generateHeightAtPosition(
        ::BlockPos const&                                                          pos,
        ::Dimension&                                                               dim,
        ::BlockVolume&                                                             box,
        ::std::unordered_map<::ChunkPos, ::std::unique_ptr<::std::vector<short>>>& chunkHeightCache
    ) const /*override*/;

    virtual ::Block const*
    getSupportBlock(::BlockSource& region, ::BlockPos const& pos, ::Block const& aboveBlock) const /*override*/;

    virtual ::Block const& getBeardStabilizeBlock(::Block const& foundationBlock) const /*override*/;

    virtual ::AdjustmentEffect getTerrainAdjustmentEffect() const /*override*/;

    virtual bool _needsPostProcessing(::BlockSource& region) /*override*/;

    virtual ~VillagePiece() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VillagePiece(
        ::StructurePoolElement const&,
        ::BlockPos,
        ::Rotation,
        int,
        ::JigsawJunction&,
        ::BoundingBox,
        ::BlockPos
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VillagePiece();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool addPieces(
        ::BlockPos                                          position,
        ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
        ::Random&                                           random,
        ::JigsawStructureRegistry&                          pools,
        ::SharedTypes::VillageType                          villageType,
        ::Dimension&                                        dimension
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int $generateHeightAtPosition(
        ::BlockPos const&                                                          pos,
        ::Dimension&                                                               dim,
        ::BlockVolume&                                                             box,
        ::std::unordered_map<::ChunkPos, ::std::unique_ptr<::std::vector<short>>>& chunkHeightCache
    ) const;

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::Block const* $getSupportBlock(::BlockSource& region, ::BlockPos const& pos, ::Block const& aboveBlock) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& $getBeardStabilizeBlock(::Block const& foundationBlock) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::AdjustmentEffect $getTerrainAdjustmentEffect() const;

    MCNAPI bool $_needsPostProcessing(::BlockSource& region);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
