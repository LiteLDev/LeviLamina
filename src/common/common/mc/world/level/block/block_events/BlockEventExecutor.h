#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/block_events/BlockEventPublishingExecutor.h"

// auto generated forward declare list
// clang-format off
namespace BlockEvents { class BlockEntityFallOnEvent; }
namespace BlockEvents { class BlockPlaceEvent; }
// clang-format on

namespace BlockEvents {

template <typename T0>
class BlockEventExecutor : public ::BlockEvents::Detail::BlockEventPublishingExecutor<T0, void> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BlockEventExecutor() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~BlockEventExecutor() /*override*/;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace BlockEvents
