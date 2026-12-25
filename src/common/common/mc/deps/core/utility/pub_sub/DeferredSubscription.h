#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/SubscriptionBase.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::Detail { class SubscriptionBodyBase; }
// clang-format on

namespace Bedrock::PubSub {

class DeferredSubscription : public ::Bedrock::PubSub::SubscriptionBase {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DeferredSubscription();

    MCNAPI DeferredSubscription(::Bedrock::PubSub::DeferredSubscription&& other);
#endif

    MCNAPI ~DeferredSubscription();

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::PubSub::DeferredSubscription& operator=(::Bedrock::PubSub::DeferredSubscription&& other);

    MCNAPI uint64 runDeferredEvents(uint64 maxToRun);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DeferredSubscription() = default;
#endif

    DeferredSubscription(::Bedrock::PubSub::DeferredSubscription const&) = default;

#if !defined(LL_PLAT_A)
    DeferredSubscription(::Bedrock::PubSub::DeferredSubscription&& other) = default;
#endif

    explicit DeferredSubscription(::std::shared_ptr<::Bedrock::PubSub::Detail::SubscriptionBodyBase> const&);

    ::Bedrock::PubSub::DeferredSubscription& operator=(::Bedrock::PubSub::DeferredSubscription const&) = default;

#if defined(LL_PLAT_S)
    ::Bedrock::PubSub::DeferredSubscription& operator=(::Bedrock::PubSub::DeferredSubscription&& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Bedrock::PubSub::DeferredSubscription&& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::PubSub
