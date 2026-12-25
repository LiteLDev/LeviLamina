#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal {

enum class UserSignInState : int {
    SignedIn              = 0,
    SigningOut_PreNotify  = 1,
    SigningOut_Deferrable = 2,
    SigningOut            = 3,
    SignedOut             = 4,
};

}
