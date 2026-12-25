#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/ConnectPosition.h"
#include "mc/deps/core/utility/pub_sub/DeferredSubscriptionHub.h"
#include "mc/deps/core/utility/pub_sub/DeferredSubscriptionHubBase.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, uint64 T1, typename T2, bool T3> class MPSCQueue; }
// clang-format on

namespace Bedrock::PubSub {

class PriorityDeferredSubscriptionHub : public ::Bedrock::PubSub::DeferredSubscriptionHubBase {
public:
    // PriorityDeferredSubscriptionHub inner types declare
    // clang-format off
    struct DequeuedEntry;
    struct QueueEntry;
    // clang-format on

    // PriorityDeferredSubscriptionHub inner types define
    using DequeuedItemsType = ::std::deque<::Bedrock::PubSub::PriorityDeferredSubscriptionHub::DequeuedEntry>;

    using QueueType = ::Bedrock::MPSCQueue<
        ::Bedrock::PubSub::PriorityDeferredSubscriptionHub::QueueEntry,
        64,
        ::std::allocator<::Bedrock::PubSub::PriorityDeferredSubscriptionHub::QueueEntry>,
        0>;

    struct DequeuedEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::brstd::move_only_function<void()> mFunction;
        int                                 mOrder;
        // NOLINTEND
    };

    struct QueueEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::brstd::move_only_function<void()> mFunction;
        ::std::optional<int>                mGroup;
        ::Bedrock::PubSub::ConnectPosition  mPosition;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 560>                                                    mQueue;
    ::std::deque<::Bedrock::PubSub::PriorityDeferredSubscriptionHub::DequeuedEntry> mDequeuedItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void flushPendingEvents() /*override*/;

    virtual ::Bedrock::PubSub::DeferredSubscriptionHub::HubType getHubType() const /*override*/;

    virtual bool _runOneEvent() /*override*/;

    virtual void _enqueue(
        ::brstd::move_only_function<void()> fn,
        ::Bedrock::PubSub::ConnectPosition  at,
        ::std::optional<int>                group
    ) /*override*/;

    virtual void _runDequeuedEntry(::Bedrock::PubSub::PriorityDeferredSubscriptionHub::DequeuedEntry&& entry);

    virtual ~PriorityDeferredSubscriptionHub() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $flushPendingEvents();

    MCNAPI ::Bedrock::PubSub::DeferredSubscriptionHub::HubType $getHubType() const;

    MCNAPI bool $_runOneEvent();

    MCNAPI void $_enqueue(
        ::brstd::move_only_function<void()> fn,
        ::Bedrock::PubSub::ConnectPosition  at,
        ::std::optional<int>                group
    );

    MCNAPI void $_runDequeuedEntry(::Bedrock::PubSub::PriorityDeferredSubscriptionHub::DequeuedEntry&& entry);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock::PubSub
