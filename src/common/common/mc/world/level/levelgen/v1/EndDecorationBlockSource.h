#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockSource.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockChangeContext;
class BlockPos;
class ChunkSource;
class Dimension;
class Level;
struct ActorBlockSyncMessage;
// clang-format on

class EndDecorationBlockSource : public ::BlockSource {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool setBlock(
        ::BlockPos const&              pos,
        ::Block const&                 block,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangeContext const&    changeSourceContext
    ) /*override*/;

    virtual bool setExtraBlock(::BlockPos const& pos, ::Block const& block, int updateFlags) /*override*/;

    virtual bool removeBlock(::BlockPos const& pos, ::BlockChangeContext const& changeSourceContext) /*override*/;

    virtual ~EndDecorationBlockSource() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EndDecorationBlockSource(
        ::Level&       level,
        ::Dimension&   dimension,
        ::ChunkSource& chunkSource,
        bool           publicSource,
        bool           allowUnpopulatedChunks,
        bool           allowTickingChanges
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EndDecorationBlockSource(
        ::Level&       level,
        ::Dimension&   dimension,
        ::ChunkSource& chunkSource,
        bool           publicSource,
        bool           allowUnpopulatedChunks,
        bool           allowTickingChanges
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EndDecorationBlockSource();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Level&       level,
        ::Dimension&   dimension,
        ::ChunkSource& chunkSource,
        bool           publicSource,
        bool           allowUnpopulatedChunks,
        bool           allowTickingChanges
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $setBlock(
        ::BlockPos const&              pos,
        ::Block const&                 block,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangeContext const&    changeSourceContext
    );

    MCNAPI bool $setExtraBlock(::BlockPos const& pos, ::Block const& block, int updateFlags);

    MCNAPI bool $removeBlock(::BlockPos const& pos, ::BlockChangeContext const& changeSourceContext);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
