#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class SettingsScreenMode : int {
#if !defined(LL_PLAT_S)
    SETTINGS                    = 0,
    CREATE_WORLD                = 1,
    CREATE_FROM_TEMPLATE        = 2,
    EDIT_WORLD                  = 3,
    REALMS_SETTINGS             = 4,
    PLAY_WORLD                  = 6,
    REALMS_INVITE_LINK_SETTINGS = 7,
#endif
};
