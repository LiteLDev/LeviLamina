#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class RealmsPurchaseState : int {
    Idle       = 0,
    InProgress = 1,
    Completed  = 2,
    Failed     = 3,
    Blocked    = 4,
};

}
