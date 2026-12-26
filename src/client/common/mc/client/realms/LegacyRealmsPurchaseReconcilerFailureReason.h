#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class LegacyRealmsPurchaseReconcilerFailureReason : int {
    NotSpecified      = 0,
    AppStoreNotReady  = 1,
    PurchaseFailed    = 2,
    FulfillmentFailed = 3,
};

}
