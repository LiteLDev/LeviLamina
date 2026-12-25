#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal {

enum class UserSignOutReason : int {
    AccountSwitch              = 0,
    Curfew                     = 1,
    Os                         = 2,
    ResolveTokenUnexpectedUser = 3,
    Spop                       = 4,
    User                       = 5,
};

}
