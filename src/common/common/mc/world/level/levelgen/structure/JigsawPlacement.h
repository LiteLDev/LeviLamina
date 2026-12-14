#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/block/BlockVolume.h"
#include "mc/world/level/levelgen/structure/structurepools/alias/PoolAliasBinding.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BoundingBox;
class Dimension;
class JigsawBlockInfo;
class JigsawStructureRegistry;
class PoolElementStructurePiece;
class Random;
class StructurePiece;
class StructurePoolElement;
class StructureTemplatePool;
struct JigsawJunction;
// clang-format on

class JigsawPlacement {
public:
    // JigsawPlacement inner types define
    using PieceFactory = ::std::function<::std::unique_ptr<::PoolElementStructurePiece>(
        ::StructurePoolElement const&,
        ::BlockPos const&,
        ::Rotation const&,
        int,
        ::JigsawJunction&,
        ::BoundingBox const&,
        ::BlockPos const&
    )>;

public:
    // member variables
    // NOLINTBEGIN
    int const                                                                              mMaxDepth;
    int const                                                                              mGlobalContextSize;
    ::std::function<::std::unique_ptr<::PoolElementStructurePiece>(
        ::StructurePoolElement const&,
        ::BlockPos const&,
        ::Rotation const&,
        int,
        ::JigsawJunction&,
        ::BoundingBox const&,
        ::BlockPos const&
    )> const                                                                               mFactory;
    ::std::vector<::std::unique_ptr<::StructurePiece>>&                                    mPieceList;
    ::Random&                                                                              mRandom;
    ::JigsawStructureRegistry const&                                                       mPools;
    ::Dimension&                                                                           mDimension;
    ::std::unordered_map<::ChunkPos, ::std::unique_ptr<::std::vector<short>>>              mChunkHeightCache;
    ::ll::UntypedStorage<8, 40>                                                            mPlacingQueue;
    ::std::vector<::std::pair<::std::vector<::BoundingBox>, ::std::vector<::BoundingBox>>> mContextStack;
    ::std::vector<::Block const*>                                                          mBlockBuffer;
    ::BlockVolume                                                                          mBlockBufferBox;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JigsawPlacement(
        uint64                                              maxDepth,
        uint64                                              globalContextSize,
        ::std::vector<::std::unique_ptr<::StructurePiece>>& pieceList,
        ::std::function<::std::unique_ptr<::PoolElementStructurePiece>(
            ::StructurePoolElement const&,
            ::BlockPos const&,
            ::Rotation const&,
            int,
            ::JigsawJunction&,
            ::BoundingBox const&,
            ::BlockPos const&
        )>                                                  factory,
        ::Random&                                           random,
        ::JigsawStructureRegistry const&                    pools,
        ::Dimension&                                        dimension
    );

    MCNAPI void _addPiece(
        ::PoolElementStructurePiece const&         sourcePiece,
        ::BlockPos const&                          position,
        ::Rotation const&                          rotation,
        ::BlockPos const&                          refPos,
        uint64                                     contextDepth,
        ::PoolAliasBinding::PoolAliasLookup const& poolAliasLookup
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _tryPlacingPiece(
        ::PoolElementStructurePiece const&         sourcePiece,
        ::BoundingBox const&                       sourceBB,
        ::JigsawBlockInfo const&                   sourceJigsaw,
        ::BlockPos const&                          attachPos,
        ::StructureTemplatePool const*             targetPool,
        ::BlockPos const&                          refPos,
        uint64                                     contextDepth,
        ::PoolAliasBinding::PoolAliasLookup const& poolAliasLookup
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void addPieces(
        ::StructurePoolElement const&              initialElement,
        ::BlockPos const&                          startPosition,
        ::Rotation const&                          rotation,
        ::std::string_view                         startAnchorName,
        ::PoolAliasBinding::PoolAliasLookup const& poolAliasLookup
    );

#if defined(LL_PLAT_A)
    MCNAPI ~JigsawPlacement();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JigsawPlacement& operator=(JigsawPlacement const&);
    JigsawPlacement();
#endif

#if defined(LL_PLAT_A)
    JigsawPlacement& operator=(JigsawPlacement const&);
    JigsawPlacement();
    JigsawPlacement(JigsawPlacement const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        uint64                                              maxDepth,
        uint64                                              globalContextSize,
        ::std::vector<::std::unique_ptr<::StructurePiece>>& pieceList,
        ::std::function<::std::unique_ptr<::PoolElementStructurePiece>(
            ::StructurePoolElement const&,
            ::BlockPos const&,
            ::Rotation const&,
            int,
            ::JigsawJunction&,
            ::BoundingBox const&,
            ::BlockPos const&
        )>                                                  factory,
        ::Random&                                           random,
        ::JigsawStructureRegistry const&                    pools,
        ::Dimension&                                        dimension
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
