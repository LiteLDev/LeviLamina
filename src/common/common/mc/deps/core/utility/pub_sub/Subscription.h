#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/SubscriptionBase.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::Detail { class SubscriptionBodyBase; }
// clang-format on

namespace Bedrock::PubSub {

class Subscription : public ::Bedrock::PubSub::SubscriptionBase {
public:
    // member functions
    // NOLINTBEGIN
    MCAPI ~Subscription();

    MCNAPI ::Bedrock::PubSub::Subscription& operator=(::Bedrock::PubSub::Subscription&& conn);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Subscription() = default;

    Subscription(::Bedrock::PubSub::Subscription const&) = default;

    Subscription(::Bedrock::PubSub::Subscription&&) = default;

    explicit Subscription(::std::shared_ptr<::Bedrock::PubSub::Detail::SubscriptionBodyBase> const&);

    ::Bedrock::PubSub::Subscription& operator=(::Bedrock::PubSub::Subscription const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::PubSub
