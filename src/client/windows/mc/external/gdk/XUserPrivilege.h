#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XUserPrivilege : uint {
    CrossPlay            = 185,
    Clubs                = 188,
    Sessions             = 189,
    Broadcast            = 190,
    ManageProfilePrivacy = 196,
    GameDvr              = 198,
    MultiplayerParties   = 203,
    CloudManageSession   = 207,
    CloudJoinSession     = 208,
    CloudSavedGames      = 209,
    SocialNetworkSharing = 220,
    UserGeneratedContent = 247,
    Communications       = 252,
    Multiplayer          = 254,
    AddFriends           = 255,
};
