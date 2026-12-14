#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class PlayerRoleActions : int {
    ManageWorlds         = 0,
    ManageSettings       = 1,
    ManageMembers        = 2,
    ManageRoles          = 3,
    ManageHubSettings    = 4,
    ManageGameSettings   = 5,
    ManageInviteLinks    = 6,
    ManagePacks          = 7,
    SetPermissions       = 8,
    ManageAdmins         = 9,
    ModerateStories      = 10,
    OpenCloseRealm       = 11,
    ViewAdminLog         = 12,
    EditPacks            = 13,
    ChangeSessionMode    = 14,
    JoinAsEditor         = 15,
    ManageSubscription   = 16,
    JoinRealmWhenFull    = 17,
    NotLeaveRealm        = 18,
    InteractWithStories  = 19,
    ClearAllRealmMembers = 20,
};

}
