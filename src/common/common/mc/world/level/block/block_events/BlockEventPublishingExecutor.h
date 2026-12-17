#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/block_events/BlockEventBlockTypeExecutor.h"
#include "mc/world/level/block/block_events/EventType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace BlockEvents { class BlockEntityFallOnEvent; }
namespace BlockEvents { class BlockPlaceEvent; }
namespace BlockEvents { class BlockQueuedTickEvent; }
// clang-format on

namespace BlockEvents::Detail {

template <typename T0, typename T1>
class BlockEventPublishingExecutor {};

template <>
class BlockEventPublishingExecutor<::BlockEvents::BlockEntityFallOnEvent, void>
: public ::BlockEvents::Detail::BlockEventBlockTypeExecutor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockEventPublishingExecutor() /*override*/;

    virtual ::BlockEvents::EventType getEventType() const /*override*/;

    virtual void dispatch(::BlockEvents::BlockEntityFallOnEvent& eventData) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription
    _subscribe(::std::function<void(::BlockEvents::BlockEntityFallOnEvent&)>&& func);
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
    MCNAPI ::BlockEvents::EventType $getEventType() const;

    MCNAPI void $dispatch(::BlockEvents::BlockEntityFallOnEvent& eventData) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BlockEventPublishingExecutor<::BlockEvents::BlockPlaceEvent, void>
: public ::BlockEvents::Detail::BlockEventBlockTypeExecutor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockEventPublishingExecutor() /*override*/;

    virtual ::BlockEvents::EventType getEventType() const /*override*/;

    virtual void dispatch(::BlockEvents::BlockPlaceEvent& eventData) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription _subscribe(::std::function<void(::BlockEvents::BlockPlaceEvent&)>&& func);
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
    MCNAPI ::BlockEvents::EventType $getEventType() const;

    MCNAPI void $dispatch(::BlockEvents::BlockPlaceEvent& eventData) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BlockEventPublishingExecutor<::BlockEvents::BlockQueuedTickEvent, void>
: public ::BlockEvents::Detail::BlockEventBlockTypeExecutor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockEventPublishingExecutor() /*override*/;

    virtual ::BlockEvents::EventType getEventType() const /*override*/;

    virtual void dispatch(::BlockEvents::BlockQueuedTickEvent& eventData) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription
    _subscribe(::std::function<void(::BlockEvents::BlockQueuedTickEvent&)>&& func);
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
    MCNAPI ::BlockEvents::EventType $getEventType() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $dispatch(::BlockEvents::BlockQueuedTickEvent& eventData) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace BlockEvents::Detail
