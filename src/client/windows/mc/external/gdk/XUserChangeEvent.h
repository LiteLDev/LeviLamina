#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XUserChangeEvent : uint {
    SignedInAgain = 0,
    SigningOut    = 1,
    SignedOut     = 2,
    Gamertag      = 3,
    GamerPicture  = 4,
    Privileges    = 5,
};
