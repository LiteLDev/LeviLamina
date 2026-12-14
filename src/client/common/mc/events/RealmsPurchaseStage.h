#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class RealmsPurchaseStage : int {
    PrePurchase        = 0,
    Purchasing         = 1,
    Fulfillment        = 2,
    EntitlementLinking = 3,
};
