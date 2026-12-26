#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal {

enum class UserSignInState : int {
    SignedIn             = 0,
    SigningOutPreNotify  = 1,
    SigningOutDeferrable = 2,
    SigningOut           = 3,
    SignedOut            = 4,
};

}
