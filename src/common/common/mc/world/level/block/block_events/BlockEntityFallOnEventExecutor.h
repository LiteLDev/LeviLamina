#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/block_events/BlockEventExecutor.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/block/block_events/BlockEventPublishingExecutor.h"
#endif

// auto generated forward declare list
// clang-format off
namespace BlockEvents { class BlockEntityFallOnEvent; }
// clang-format on

namespace BlockEvents {

class BlockEntityFallOnEventExecutor : public ::BlockEvents::BlockEventExecutor<::BlockEvents::BlockEntityFallOnEvent> {
public:
    // member variables
    // NOLINTBEGIN
    bool mShouldCallBase;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void dispatch(::BlockEvents::BlockEntityFallOnEvent& eventData) const /*override*/;

    virtual ~BlockEntityFallOnEventExecutor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void disableCallToBase();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $dispatch(::BlockEvents::BlockEntityFallOnEvent& eventData) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace BlockEvents
