#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/utility/pub_sub/SubscriptionContext.h"
#include "mc/deps/core/utility/pub_sub/detail/PublisherDisconnector.h"

// auto generated inclusion list
#include "mc/deps/core/container/list_base_hook.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub { class SubscriptionContext; }
namespace Bedrock::PubSub::Detail { class PublisherDisconnector; }
// clang-format on

namespace Bedrock::PubSub::Detail {

class SubscriptionBodyBase
: public ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase> {
public:
    // SubscriptionBodyBase inner types declare
    // clang-format off
    struct CompareEntries;
    // clang-format on

    // SubscriptionBodyBase inner types define
#if !defined(LL_PLAT_A)
    using ListHookType = ::Bedrock::Intrusive::list_base_hook<::Bedrock::PubSub::Detail::SubscriptionBodyBase>;

    using SubscriptionType = ::Bedrock::PubSub::Subscription;
#endif

    struct CompareEntries {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::PubSub::Detail::SubscriptionBodyBase> mStrongSelf;
    ::Bedrock::PubSub::Detail::PublisherDisconnector*                  mDisconnector;
    ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>          mContext;
    int                                                                mGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SubscriptionBodyBase();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SubscriptionBodyBase(::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit SubscriptionBodyBase(::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubscriptionBodyBase();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&& context);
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
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock::PubSub::Detail
