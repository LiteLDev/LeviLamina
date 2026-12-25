#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/SubscriptionBase.h"

namespace Bedrock::PubSub {

class RawSubscription : public ::Bedrock::PubSub::SubscriptionBase {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    RawSubscription() = default;

    RawSubscription(::Bedrock::PubSub::RawSubscription const&) = default;

    RawSubscription(::Bedrock::PubSub::RawSubscription&&) = default;

    explicit RawSubscription(::Bedrock::PubSub::SubscriptionBase const&);

    ~RawSubscription() = default;

    ::Bedrock::PubSub::RawSubscription& operator=(::Bedrock::PubSub::RawSubscription const&) = default;

    ::Bedrock::PubSub::RawSubscription& operator=(::Bedrock::PubSub::RawSubscription&&) = default;
    // NOLINTEND
};

} // namespace Bedrock::PubSub
