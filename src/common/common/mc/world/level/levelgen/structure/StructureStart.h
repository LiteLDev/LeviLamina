#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/BoundingBox.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Random;
class StructurePiece;
// clang-format on

class StructureStart {
public:
    // member variables
    // NOLINTBEGIN
    ::BoundingBox                                      boundingBox;
    int                                                chunkX;
    int                                                chunkZ;
    ::std::vector<::std::unique_ptr<::StructurePiece>> pieces;
    int                                                maxYSpawnOffset;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureStart();

    virtual bool postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB);

    virtual bool isValid() const;

    virtual int getMaxYSpawnOffset() const;

    virtual bool requiresNeighborAwareBlockUpgrade() const;

    virtual ::std::string_view getStructureName() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void calculateBoundingBox();

    MCNAPI void moveBoundingBoxes(int yOffset);

    MCNAPI void moveInsideHeights(::Random& random, short lowestAllowed, short highestAllowed);

    MCNAPI void moveToBelowSeaLevel(short seaLevel, short minYPos, ::Random& random, int offset);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureStart(int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureStart();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isValid() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getMaxYSpawnOffset() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $requiresNeighborAwareBlockUpgrade() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
