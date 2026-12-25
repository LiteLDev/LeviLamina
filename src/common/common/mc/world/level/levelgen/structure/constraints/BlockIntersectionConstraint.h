#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/structure/constraints/IStructureConstraint.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IBlockWorldGenAPI;
class StructureTemplate;
// clang-format on

class BlockIntersectionConstraint : public ::IStructureConstraint {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockDescriptor> mBlockDescriptorAllowList;
    bool                             mOnlyCheckIntersectionForMotionBlockingBlocks;
    ::std::vector<::BlockPos>        mMotionBlockingVolumeOffsets;
    ::std::vector<::BlockPos>        mNonMotionBlockingVolumeOffsets;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockIntersectionConstraint() /*override*/;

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
    MCNAPI explicit BlockIntersectionConstraint(::StructureTemplate& structure);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockIntersectionConstraint();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::StructureTemplate& structure);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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
