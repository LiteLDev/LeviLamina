#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/list.h"
#include "mc/deps/core/container/list_base_hook.h"
#include "mc/deps/core/container/list_standard_operations.h"
#include "mc/deps/core/utility/pub_sub/ConnectPosition.h"
#include "mc/deps/core/utility/pub_sub/detail/PublisherDisconnector.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::Detail { class SubscriptionBodyBase; }
// clang-format on

namespace Bedrock::PubSub::Detail {

class PublisherBase : public ::Bedrock::PubSub::Detail::PublisherDisconnector {
public:
    // PublisherBase inner types define
    using ConnectionList = ::Bedrock::Intrusive::list<
        ::Bedrock::PubSub::Detail::SubscriptionBodyBase,
        ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>,
        ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>>;

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Intrusive::list<
        ::Bedrock::PubSub::Detail::SubscriptionBodyBase,
        ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>,
        ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>>
         mSubscriptions;
    uint mSubscriberCount;
#if !defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } $zeroSizedEnd;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PublisherBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _insertConnection(
        ::std::shared_ptr<::Bedrock::PubSub::Detail::SubscriptionBodyBase> const& body,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::optional<int>                                                      group
    );

#if defined(LL_PLAT_A)
    MCNAPI bool empty() const;

    MCNAPI uint64 size() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PublisherBase() = default;
#endif

#if defined(LL_PLAT_A)
    PublisherBase();
#endif

    PublisherBase(::Bedrock::PubSub::Detail::PublisherBase const&) = default;

    PublisherBase(::Bedrock::PubSub::Detail::PublisherBase&&) = default;

    ::Bedrock::PubSub::Detail::PublisherBase& operator=(::Bedrock::PubSub::Detail::PublisherBase const&) = default;

    ::Bedrock::PubSub::Detail::PublisherBase& operator=(::Bedrock::PubSub::Detail::PublisherBase&&) = default;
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock::PubSub::Detail
