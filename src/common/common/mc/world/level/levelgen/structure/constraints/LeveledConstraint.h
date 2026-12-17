#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"
#include "mc/world/level/levelgen/structure/constraints/IStructureConstraint.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IBlockWorldGenAPI;
class StructureTemplate;
// clang-format on

class LeveledConstraint : public ::IStructureConstraint {
public:
    // member variables
    // NOLINTBEGIN
    int                       mMaxSteepness;
    ::std::vector<::BlockPos> mFoundationOffsets;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LeveledConstraint() /*override*/;

    virtual bool isSatisfied(
        ::IBlockWorldGenAPI const& target,
        ::BlockPos const&          structurePos,
        ::Rotation const&          structureRot,
        ::BlockPos const&          centeringOffset
    ) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LeveledConstraint(::StructureTemplate& structure, int groundLevel);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LeveledConstraint();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::StructureTemplate& structure, int groundLevel);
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
    MCNAPI bool $isSatisfied(
        ::IBlockWorldGenAPI const& target,
        ::BlockPos const&          structurePos,
        ::Rotation const&          structureRot,
        ::BlockPos const&          centeringOffset
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
