#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/ServerLocatorBar.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

class VanillaWaypointManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ServerLocatorBar::GroupStrongHandle mWaypointGroup;
    bool                                  mIsLocatorBarEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~VanillaWaypointManager();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void update(::Player& self, ::ServerLocatorBar& serverLocatorBar, bool isLocatorBarEnabled);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
