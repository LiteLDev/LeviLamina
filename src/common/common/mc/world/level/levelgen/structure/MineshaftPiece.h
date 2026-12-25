#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/MineshaftData.h"
#include "mc/world/level/levelgen/structure/StructurePiece.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class BoundingBox;
class Random;
// clang-format on

class MineshaftPiece : public ::StructurePiece {
public:
    // member variables
    // NOLINTBEGIN
    ::MineshaftData mMetadata;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isInInvalidLocation(::BlockSource& region, ::BoundingBox const& chunkBB) /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool canBeReplaced(::BlockSource& region, int x, int y, int z, ::BoundingBox const& chunkBB) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool canBeReplaced(
        ::BlockSource&       region,
        int const            x,
        int const            y,
        int const            z,
        ::BoundingBox const& chunkBB
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructurePiece* generateAndAddPiece(
        ::StructurePiece&                                   startPiece,
        ::std::vector<::std::unique_ptr<::StructurePiece>>& pieces,
        ::Random&                                           random,
        int                                                 footX,
        int                                                 footY,
        int                                                 footZ,
        int                                                 direction,
        int                                                 depth
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MineshaftPiece(int, ::MineshaftData&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MineshaftPiece();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isInInvalidLocation(::BlockSource& region, ::BoundingBox const& chunkBB);

#if !defined(LL_PLAT_A)
    MCNAPI bool $canBeReplaced(::BlockSource& region, int x, int y, int z, ::BoundingBox const& chunkBB);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool
    $canBeReplaced(::BlockSource& region, int const x, int const y, int const z, ::BoundingBox const& chunkBB);
#endif
    // NOLINTEND
};
