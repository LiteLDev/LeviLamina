#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/DefinitionTrigger.h"
#include "mc/world/level/block/components/IBlockComponent.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Random;
#endif
// clang-format on

struct BlockQueuedTickingComponent : public ::IBlockComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                mLooping;
    uint                mDelayIntervalMinTicks;
    uint                mDelayIntervalMaxTicks;
    ::DefinitionTrigger mOnTimeDown;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockQueuedTickingComponent();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int getRandomTickDelay(::Random& random) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockQueuedTickingComponent() = default;

    BlockQueuedTickingComponent(::BlockQueuedTickingComponent&&) = default;

    ::BlockQueuedTickingComponent& operator=(::BlockQueuedTickingComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockQueuedTickingComponent& operator=(BlockQueuedTickingComponent const&);
    BlockQueuedTickingComponent(BlockQueuedTickingComponent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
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
