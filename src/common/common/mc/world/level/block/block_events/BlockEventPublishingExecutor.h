#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/world/level/block/block_events/BlockEventBlockTypeExecutor.h"
#include "mc/world/level/block/block_events/EventType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace BlockEvents { class BlockQueuedTickEvent; }
// clang-format on

namespace BlockEvents::Detail {

template <typename T0, typename T1>
class BlockEventPublishingExecutor : public ::BlockEvents::Detail::BlockEventBlockTypeExecutor {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Publisher<void(T0&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockEventPublishingExecutor() /*override*/;

    virtual ::BlockEvents::EventType getEventType() const /*override*/;

    virtual void dispatch(T0& eventData) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription _subscribe(::std::function<void(T0&)>&& func);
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

    MCNAPI void $dispatch(T0& eventData) const;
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
    ::Bedrock::PubSub::
        Publisher<void(::BlockEvents::BlockQueuedTickEvent&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
            mPublisher;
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
