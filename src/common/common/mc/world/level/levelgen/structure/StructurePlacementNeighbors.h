#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class NeighborBlockDirections;
class StructureBlockPlacementInfo;
// clang-format on

struct StructurePlacementNeighbors {
public:
    // member variables
    // NOLINTBEGIN
    ::StructureBlockPlacementInfo const& mNorth;
    ::StructureBlockPlacementInfo const& mSouth;
    ::StructureBlockPlacementInfo const& mEast;
    ::StructureBlockPlacementInfo const& mWest;
    ::StructureBlockPlacementInfo const& mUp;
    ::StructureBlockPlacementInfo const& mDown;
    ::StructureBlockPlacementInfo const& mNorthUpDiagonal;
    ::StructureBlockPlacementInfo const& mNorthDownDiagonal;
    ::StructureBlockPlacementInfo const& mSouthUpDiagonal;
    ::StructureBlockPlacementInfo const& mSouthDownDiagonal;
    ::StructureBlockPlacementInfo const& mEastUpDiagonal;
    ::StructureBlockPlacementInfo const& mEastDownDiagonal;
    ::StructureBlockPlacementInfo const& mWestUpDiagonal;
    ::StructureBlockPlacementInfo const& mWestDownDiagonal;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::NeighborBlockDirections getDirectionsFromStructureToExistingBlock() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructurePlacementNeighbors& operator=(StructurePlacementNeighbors const&);
    StructurePlacementNeighbors();
#endif
    // NOLINTEND
};
