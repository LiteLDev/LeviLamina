#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class LegacyRealmsPurchaseState : int {
    Idle                                     = 0,
    PreparingAppStore                        = 1,
    CanBeMemberOfMoreRealmsValidation        = 2,
    CanBeMemberOfMoreRealmsValidationStarted = 3,
    RealmNameValidation                      = 4,
    RealmNameValidationStarted               = 5,
    Purchase                                 = 6,
    PurchaseStarted                          = 7,
    Completed                                = 8,
    Failed                                   = 9,
};

}
