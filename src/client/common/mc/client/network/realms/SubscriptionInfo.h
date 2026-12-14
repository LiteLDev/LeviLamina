#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

struct SubscriptionInfo {
public:
    // SubscriptionInfo inner types define
    enum class PurchaseType : int {
        Consumable   = 0,
        Subscription = 1,
    };
};

} // namespace Realms
