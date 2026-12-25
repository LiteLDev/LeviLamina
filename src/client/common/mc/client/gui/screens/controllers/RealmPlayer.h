#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/network/realms/Player.h"
#include "mc/client/network/realms/RealmsAPI.h"

struct RealmPlayer : public ::Realms::Player {
public:
    // member variables
    // NOLINTBEGIN
    ::RealmsAPI::InviteAction mInviteAction;
    ::RealmsAPI::InviteAction mOperatorAction;
    bool                      mInviteStatusChanged;
    bool                      mOperatorStatusChanged;
    bool                      mHasPlatformProfile;
    // NOLINTEND
};
