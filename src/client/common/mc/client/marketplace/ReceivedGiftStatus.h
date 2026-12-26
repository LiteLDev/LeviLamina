#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Marketplace {

enum class ReceivedGiftStatus : int {
    Unknown           = 0,
    Pending           = 1,
    Accepted          = 2,
    Declined          = 3,
    AcceptInProgress  = 4,
    DeclineInProgress = 5,
    Loading           = 6,
};

}
