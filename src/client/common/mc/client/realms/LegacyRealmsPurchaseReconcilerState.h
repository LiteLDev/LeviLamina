#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class LegacyRealmsPurchaseReconcilerState : int {
    Idle                               = 0,
    PreparingAppStore                  = 1,
    AppStoreReady                      = 2,
    BlockedByPriorPurchaseRenew        = 3,
    BlockedByPriorPurchaseCreate       = 4,
    BlockedByPriorPurchaseMismatchId   = 5,
    BlockedByPriorPurchaseMismatchXuid = 6,
    BlockedByPriorPurchaseInformative  = 7,
    BlockedByPriorPurchaseNoPayload    = 8,
    ReconciliationStarted              = 9,
    Completed                          = 10,
    Failed                             = 11,
};

}
