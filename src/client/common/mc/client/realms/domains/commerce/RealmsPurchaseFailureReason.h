#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class RealmsPurchaseFailureReason : int {
    None                           = 0,
    InvalidRealmName               = 1,
    AppStoreNotReady               = 2,
    PrePurchaseFailed              = 3,
    PurchaseFailed                 = 4,
    FulfillmentFailed              = 5,
    FulfillmentEntitlementConflict = 6,
};

}
