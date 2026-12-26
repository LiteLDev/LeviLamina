#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class SettingsScreenMode : int {
#if !defined(LL_PLAT_S)
    Settings                 = 0,
    CreateWorld              = 1,
    CreateFromTemplate       = 2,
    EditWorld                = 3,
    RealmsSettings           = 4,
    PlayWorld                = 6,
    RealmsInviteLinkSettings = 7,
#endif
};
