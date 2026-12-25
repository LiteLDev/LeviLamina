#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/StructurePiece.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class BoundingBox;
class Random;
class SHStartPiece;
// clang-format on

class StrongholdPiece : public ::StructurePiece {
public:
    // StrongholdPiece inner types define
    enum class SmallDoorType : LL_PLATVAL_CA(int, uint){
        OPENING   = 0,
        WOOD_DOOR = 1,
        GRATES    = 2,
        IRON_DOOR = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::StrongholdPiece::SmallDoorType entryDoor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void generateSmallDoor(
        ::BlockSource&                   region,
        ::BoundingBox const&             chunkBB,
        ::StrongholdPiece::SmallDoorType doorType,
        int                              footX,
        int                              footY,
        int                              footZ
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructurePiece* generateSmallDoorChildForward(
        ::SHStartPiece&                                     startPiece,
        ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
        ::Random&                                           random,
        int                                                 xOff,
        int                                                 yOff
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructurePiece* generateSmallDoorChildRight(
        ::SHStartPiece&                                     startPiece,
        ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
        ::Random&                                           random,
        int                                                 yOff,
        int                                                 zOff
    );

#if defined(LL_PLAT_A)
    MCNAPI void generateSmallDoor(
        ::BlockSource& region,
        ::Random&,
        ::BoundingBox const&             chunkBB,
        ::StrongholdPiece::SmallDoorType doorType,
        int                              footX,
        int                              footY,
        int                              footZ
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongholdPiece() = default;
#endif

#if defined(LL_PLAT_A)
    StrongholdPiece();
#endif

    explicit StrongholdPiece(int);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::unique_ptr<::StructurePiece> findAndCreatePieceFactory(
        ::std::string const&                                pieceClass,
        ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
        ::Random&                                           random,
        int                                                 footX,
        int                                                 footY,
        int                                                 footZ,
        int                                                 direction,
        int                                                 depth
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::StructurePiece* generateAndAddPiece(
        ::SHStartPiece&                                     startPiece,
        ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
        ::Random&                                           random,
        int                                                 footX,
        int                                                 footY,
        int                                                 footZ,
        int                                                 direction,
        int                                                 depth
    );
    // NOLINTEND
};
