#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

namespace Realms {

class SubscriptionService : public ::Bedrock::EnableNonOwnerReferences,
                            public ::std::enable_shared_from_this<::Realms::SubscriptionService> {
public:
    // SubscriptionService inner types declare
    // clang-format off
    struct CachedSubscription;
    struct SubscriptionQuery;
    // clang-format on

    // SubscriptionService inner types define
    enum class SubscriptionQueryStatus : int {
        Loading = 0,
        Success = 1,
        Failure = 2,
    };

    struct CachedSubscription {};

    struct SubscriptionQuery {};
};

} // namespace Realms
