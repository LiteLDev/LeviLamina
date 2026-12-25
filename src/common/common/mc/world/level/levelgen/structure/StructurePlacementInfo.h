#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/chunk/NeighborAwareBlockUpdateType.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockSource;
class StructureBlockPlacementInfo;
struct StructurePlacementNeighbors;
// clang-format on

class StructurePlacementInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos const                             mSize;
    ::BlockPos const                             mOrigin;
    ::std::vector<uint>                          mBlockVolume;
    ::std::vector<::StructureBlockPlacementInfo> mBlockPlacementInfos;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StructurePlacementInfo(::BlockPos const& size, ::BlockPos const& origin);

    MCNAPI ~StructurePlacementInfo();

#if !defined(LL_PLAT_A)
    MCNAPI uint _findOrInsertPlacementIndex(::StructureBlockPlacementInfo const& info);
#endif

    MCNAPI void _setBlockPlacementInfo(::BlockPos const& pos, ::StructureBlockPlacementInfo const& info);

    MCNAPI ::StructureBlockPlacementInfo const& getBlockPlacementInfo(::BlockPos const& pos) const;

    MCNAPI ::StructurePlacementNeighbors getNeighbors(::BlockPos const& relativePos, ::Rotation rotation);

    MCNAPI void handlePostPlacedStructureForArea(
        ::BlockSource&                                                     region,
        ::BlockPos const&                                                  startPos,
        ::BlockPos const&                                                  endPos,
        ::Rotation                                                         rotation,
        ::std::function<::BlockPos(::BlockPos const&)> const&              getWorldPosition,
        ::std::function<void(::BlockPos const&, ::BlockPos const&)> const& preHandleBlock
    );

    MCNAPI void
    setBlockPlacementInfo(::BlockPos const& pos, ::Block const& block, ::NeighborAwareBlockUpdateType updateType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructurePlacementInfo();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BlockPos const& size, ::BlockPos const& origin);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
