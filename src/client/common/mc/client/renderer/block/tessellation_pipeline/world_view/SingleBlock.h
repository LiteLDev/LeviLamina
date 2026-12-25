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

class SingleBlock : public ::ClientBlockPipeline::WorldView::Interface {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource  mSource;
    ::BlockPos     mMinPos;
    ::Block const& mBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ClientBlockPipeline::WorldView::LocalInfo getLocalInfo(::BlockPos const& relativePos) const /*override*/;

    virtual ::Block const& getBlock(::BlockPos const& relativePos) const /*override*/;

    virtual ::Block const& getExtraBlock(::BlockPos const& relativePos) const /*override*/;

    virtual ::BlockActor const* getBlockActor(::BlockPos const& relativePos) const /*override*/;

    virtual void offsetBlockVolumeArea(::ClientBlockPipeline::BlockVolumeArea&) const /*override*/;

    virtual ::BlockPos getRelativeMin(::BlockPos const& worldMin) const /*override*/;

    virtual ::BlockPos getRelativeMax(::BlockPos const& worldMax) const /*override*/;

    virtual bool isInBounds(::BlockPos const& relativePos, ::BlockPos const& dimensions) const /*override*/;

    virtual ~SingleBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SingleBlock(::ChunkViewSource& viewSource, ::Block const& block, ::BlockPos minPos);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SingleBlock(::ChunkViewSource& viewSource, ::Block const& block, ::BlockPos minPos);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SingleBlock& operator=(SingleBlock const&);
    SingleBlock();
    SingleBlock(SingleBlock const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ChunkViewSource& viewSource, ::Block const& block, ::BlockPos minPos);
#endif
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

    MCNAPI void $offsetBlockVolumeArea(::ClientBlockPipeline::BlockVolumeArea&) const;

    MCNAPI ::BlockPos $getRelativeMin(::BlockPos const& worldMin) const;

    MCNAPI ::BlockPos $getRelativeMax(::BlockPos const& worldMax) const;

    MCNAPI bool $isInBounds(::BlockPos const& relativePos, ::BlockPos const& dimensions) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ClientBlockPipeline::WorldView
