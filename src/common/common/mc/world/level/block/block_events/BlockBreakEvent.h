#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/NeighborChangeHistory.h"
#include "mc/world/level/block/ActorChangeContext.h"
#endif
#include "mc/world/level/block/BlockChangeContext.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/block/EnvironmentChangeContext.h"
#include "mc/world/level/block/StatelessBlockChangeContext.h"
#endif
#include "mc/world/level/block/block_events/BlockEventBase.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class Block;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
// clang-format on

namespace BlockEvents {

class BlockBreakEvent : public ::BlockEvents::BlockEventBase {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockChangeContext mDestructionContext;
    ::BlockSource&       mRegion;
    ::Block const&       mDestroyedBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BlockSource const& getBlockSource() const /*override*/;

    virtual ~BlockBreakEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockBreakEvent(
        ::BlockChangeContext const& destructionContext,
        ::BlockSource&              region,
        ::BlockPos const            pos,
        ::Block const&              destroyedBlock
    );

    MCNAPI ::std::optional<::BlockPos> const getBlockDestructionCausePosition() const;

    MCNAPI ::Actor const* getEntitySource() const;

    MCNAPI bool isClientSide() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockBreakEvent(
        ::BlockChangeContext const& destructionContext,
        ::BlockSource&              region,
        ::BlockPos                  pos,
        ::Block const&              destroyedBlock
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockBreakEvent& operator=(BlockBreakEvent const&);
    BlockBreakEvent();
    BlockBreakEvent(BlockBreakEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BlockChangeContext const& destructionContext,
        ::BlockSource&              region,
        ::BlockPos const            pos,
        ::Block const&              destroyedBlock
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
