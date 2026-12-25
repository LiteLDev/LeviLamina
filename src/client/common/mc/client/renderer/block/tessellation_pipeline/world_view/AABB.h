#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/world_view/Interface.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/BlockSource.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockActor;
class ChunkViewSource;
namespace ClientBlockPipeline { struct BlockVolumeArea; }
namespace ClientBlockPipeline::WorldView { struct LocalInfo; }
// clang-format on

namespace ClientBlockPipeline::WorldView {

class AABB : public ::ClientBlockPipeline::WorldView::Interface {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource    mSource;
    ::BlockPos const mChunkMinWorldPos;
    ::BlockPos const mAABBoffset;
    ::BlockPos const mRelativeAABBmin;
    ::BlockPos const mRelativeAABBmax;
    ::Block const&   mExternalBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ClientBlockPipeline::WorldView::LocalInfo getLocalInfo(::BlockPos const& relativePos) const /*override*/;

    virtual ::Block const& getBlock(::BlockPos const& relativePos) const /*override*/;

    virtual ::Block const& getExtraBlock(::BlockPos const& relativePos) const /*override*/;

    virtual ::BlockActor const* getBlockActor(::BlockPos const& relativePos) const /*override*/;

    virtual void offsetBlockVolumeArea(::ClientBlockPipeline::BlockVolumeArea& localArea) const /*override*/;

    virtual ::BlockPos getRelativeMin(::BlockPos const& worldMin) const /*override*/;

    virtual ::BlockPos getRelativeMax(::BlockPos const& worldMin) const /*override*/;

    virtual bool isInBounds(::BlockPos const& relativePos, ::BlockPos const&) const /*override*/;

    virtual ~AABB() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AABB(::ChunkViewSource& viewSource, ::BlockPos aabbWorldMin, ::BlockPos aabbWorldMax);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AABB& operator=(AABB const&);
    AABB();
    AABB(AABB const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ChunkViewSource& viewSource, ::BlockPos aabbWorldMin, ::BlockPos aabbWorldMax);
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
    MCNAPI ::ClientBlockPipeline::WorldView::LocalInfo $getLocalInfo(::BlockPos const& relativePos) const;

    MCNAPI ::Block const& $getBlock(::BlockPos const& relativePos) const;

    MCNAPI ::Block const& $getExtraBlock(::BlockPos const& relativePos) const;

    MCNAPI ::BlockActor const* $getBlockActor(::BlockPos const& relativePos) const;

    MCNAPI void $offsetBlockVolumeArea(::ClientBlockPipeline::BlockVolumeArea& localArea) const;

    MCNAPI ::BlockPos $getRelativeMin(::BlockPos const& worldMin) const;

    MCNAPI ::BlockPos $getRelativeMax(::BlockPos const& worldMin) const;

    MCNAPI bool $isInBounds(::BlockPos const& relativePos, ::BlockPos const&) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ClientBlockPipeline::WorldView
