#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::Detail { class SubscriptionBodyBase; }
// clang-format on

namespace Bedrock::PubSub {

class SubscriptionBase {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::Bedrock::PubSub::Detail::SubscriptionBodyBase> mBody;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCAPI void disconnect();

    MCNAPI void disconnect_async();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubscriptionBase() = default;

    SubscriptionBase(::Bedrock::PubSub::SubscriptionBase const&) = default;

    SubscriptionBase(::Bedrock::PubSub::SubscriptionBase&&) = default;

    explicit SubscriptionBase(::std::shared_ptr<::Bedrock::PubSub::Detail::SubscriptionBodyBase> const&);

    ~SubscriptionBase() = default;

    ::Bedrock::PubSub::SubscriptionBase& operator=(::Bedrock::PubSub::SubscriptionBase const&) = default;

    ::Bedrock::PubSub::SubscriptionBase& operator=(::Bedrock::PubSub::SubscriptionBase&&) = default;
    // NOLINTEND
};

} // namespace Bedrock::PubSub
