#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/BlockPos.h"
#endif
#include "mc/world/level/block/block_events/BlockEventBase.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockChangeContext;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
// clang-format on

namespace BlockEvents {

class BlockStateChangeEvent : public ::BlockEvents::BlockEventBase {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const&              mPreviousBlock;
    ::BlockSource&              mRegion;
    ::BlockChangeContext const& mContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BlockSource const& getBlockSource() const /*override*/;

    virtual ~BlockStateChangeEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockStateChangeEvent(
        ::BlockSource&              region,
        ::BlockPos const            pos,
        ::Block const&              previousBlock,
        ::BlockChangeContext const& context
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockStateChangeEvent(
        ::BlockSource&              region,
        ::BlockPos                  pos,
        ::Block const&              previousBlock,
        ::BlockChangeContext const& context
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockStateChangeEvent& operator=(BlockStateChangeEvent const&);
    BlockStateChangeEvent();
    BlockStateChangeEvent(BlockStateChangeEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BlockSource&              region,
        ::BlockPos const            pos,
        ::Block const&              previousBlock,
        ::BlockChangeContext const& context
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::BlockSource const& $getBlockSource() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace BlockEvents
