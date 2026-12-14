#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XUserAddOptions : uint {
    None                     = 0,
    AddDefaultUserSilently   = 1,
    AllowGuests              = 2,
    AddDefaultUserAllowingUI = 4,
};
