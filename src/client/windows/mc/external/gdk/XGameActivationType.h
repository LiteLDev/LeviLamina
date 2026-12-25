#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XGameActivationType : uint {
    Protocol           = 0,
    File               = 1,
    PendingGameInvite  = 2,
    AcceptedGameInvite = 3,
};
