#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Marketplace {

enum class ReceivedGiftStatus : int {
    UNKNOWN             = 0,
    PENDING             = 1,
    ACCEPTED            = 2,
    DECLINED            = 3,
    ACCEPT_IN_PROGRESS  = 4,
    DECLINE_IN_PROGRESS = 5,
    LOADING             = 6,
};

}
