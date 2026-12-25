#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::PubSub::DeferralPolicy {

class KeepAllPolicy {
public:
    // KeepAllPolicy inner types define
    template <typename T0>
    class SubscriptionBodyImpl {};
};

} // namespace Bedrock::PubSub::DeferralPolicy
