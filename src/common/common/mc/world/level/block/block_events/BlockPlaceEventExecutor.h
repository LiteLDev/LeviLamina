#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/block_events/BlockEventExecutor.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/block/block_events/BlockEventPublishingExecutor.h"
#endif

// auto generated forward declare list
// clang-format off
namespace BlockEvents { class BlockPlaceEvent; }
// clang-format on

namespace BlockEvents {

class BlockPlaceEventExecutor : public ::BlockEvents::BlockEventExecutor<::BlockEvents::BlockPlaceEvent> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void dispatch(::BlockEvents::BlockPlaceEvent& eventData) const /*override*/;

    virtual ~BlockPlaceEventExecutor() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $dispatch(::BlockEvents::BlockPlaceEvent& eventData) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace BlockEvents
