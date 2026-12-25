#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/Direction.h"
#endif
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#include "mc/world/level/levelgen/structure/StructurePieceType.h"

// auto generated forward declare list
// clang-format off
class Block;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSelector;
class BlockSource;
class LevelChunk;
#if defined(LL_PLAT_A)
class PieceWeight;
#endif
class Random;
// clang-format on

class StructurePiece {
public:
    // member variables
    // NOLINTBEGIN
    ::BoundingBox           mBoundingBox;
    int                     mOrientation;
    int                     mGenDepth;
    ::std::shared_ptr<bool> mTerrainAdjustmentToken;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructurePiece();

    virtual void moveBoundingBox(int dx, int dy, int dz);

    virtual ::StructurePieceType getType() const;

    virtual void addChildren(
        ::StructurePiece&                                   startPiece,
        ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
        ::Random&                                           random
    );

    virtual bool postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB) = 0;

    virtual void postProcessMobsAt(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB);

    virtual bool isInInvalidLocation(::BlockSource& region, ::BoundingBox const& chunkBB);

    virtual int getWorldX(int x, int z);

    virtual int getWorldZ(int x, int z);

    virtual void
    placeBlock(::BlockSource& region, ::Block const& block, int x, int y, int z, ::BoundingBox const& chunkBB);

#if !defined(LL_PLAT_A)
    virtual bool canBeReplaced(::BlockSource& region, int x, int y, int z, ::BoundingBox const& chunkBB);
#endif

#if defined(LL_PLAT_A)
    virtual bool
    canBeReplaced(::BlockSource& region, int const x, int const y, int const z, ::BoundingBox const& chunkBB);
#endif

    virtual void generateBox(
        ::BlockSource&       region,
        ::BoundingBox const& chunkBB,
        int                  x0,
        int                  y0,
        int                  z0,
        int                  x1,
        int                  y1,
        int                  z1,
        ::Block const&       edgeBlock,
        ::Block const&       fillBlock,
        bool                 skipAir
    );

    virtual void addHardcodedSpawnAreas(::LevelChunk& chunk) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos _getWorldPos(int x, int y, int z);

    MCNAPI void addTerrainAdjustmentToken(::std::shared_ptr<bool> token);

    MCNAPI void
    generateAirBox(::BlockSource& region, ::BoundingBox const& chunkBB, int x0, int y0, int z0, int x1, int y1, int z1);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void generateBox(
        ::BlockSource&         region,
        ::BoundingBox const&   chunkBB,
        int                    x0,
        int                    y0,
        int                    z0,
        int                    x1,
        int                    y1,
        int                    z1,
        bool                   skipAir,
        ::Random&              random,
        ::BlockSelector const& selector
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void generateMaybeBox(
        ::BlockSource&       region,
        ::BoundingBox const& chunkBB,
        ::Random&            random,
        float                probability,
        int                  x0,
        int                  y0,
        int                  z0,
        int                  x1,
        int                  y1,
        int                  z1,
        ::Block const&       edgeBlock,
        ::Block const&       fillBlock,
        bool                 skipAir,
        bool                 excludeSky
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void generateUpperHalfSphere(
        ::BlockSource&       region,
        ::BoundingBox const& chunkBB,
        int                  x0,
        int                  y0,
        int                  z0,
        int                  x1,
        int                  y1,
        int                  z1,
        ::Block const&       fillBlock,
        bool                 skipAir
    );

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::Block const& getBlock(::BlockSource& region, int x, int y, int z, ::BoundingBox const& chunkBB);

#if defined(LL_PLAT_A)
    MCNAPI ::Direction::Type getOrientation() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ushort getOrientationData(::Block const* block, ushort data);

#if defined(LL_PLAT_A)
    MCNAPI int getWorldY(int y);

    MCNAPI bool isAboveGround(int x0, int y1, int z, ::BlockSource& region);

    MCNAPI bool isAir(::BlockSource& region, int x, int y, int z, ::BoundingBox const& chunkBB);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isReplaceableBlock(::Block const& block);

#if defined(LL_PLAT_A)
    MCNAPI void maybeGenerateBlock(
        ::BlockSource&       region,
        ::BoundingBox const& chunkBB,
        ::Random&            random,
        float                probability,
        int                  x,
        int                  y,
        int                  z,
        ::Block const&       block
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void maybeGenerateBlockIfNotFloating(
        ::BlockSource&       region,
        ::BoundingBox const& chunkBB,
        ::Random&            random,
        float                probability,
        int                  x,
        int                  y,
        int                  z,
        ::Block const&       block
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit StructurePiece(int depth);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructurePiece();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::StructurePiece*
    findCollisionPiece(::std::vector<::std::unique_ptr<::StructurePiece>> const& pieces, ::BoundingBox const& box);

    MCNAPI static int getTotalWeight(::std::vector<::PieceWeight> const& pieceWeights);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $moveBoundingBox(int dx, int dy, int dz);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::StructurePieceType $getType() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $addChildren(
        ::StructurePiece&                                   startPiece,
        ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
        ::Random&                                           random
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $postProcessMobsAt(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isInInvalidLocation(::BlockSource& region, ::BoundingBox const& chunkBB);

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getWorldX(int x, int z);

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getWorldZ(int x, int z);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $placeBlock(::BlockSource& region, ::Block const& block, int x, int y, int z, ::BoundingBox const& chunkBB);

#if !defined(LL_PLAT_A)
    MCFOLD bool $canBeReplaced(::BlockSource& region, int x, int y, int z, ::BoundingBox const& chunkBB);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool
    $canBeReplaced(::BlockSource& region, int const x, int const y, int const z, ::BoundingBox const& chunkBB);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $generateBox(
        ::BlockSource&       region,
        ::BoundingBox const& chunkBB,
        int                  x0,
        int                  y0,
        int                  z0,
        int                  x1,
        int                  y1,
        int                  z1,
        ::Block const&       edgeBlock,
        ::Block const&       fillBlock,
        bool                 skipAir
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $addHardcodedSpawnAreas(::LevelChunk& chunk) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
