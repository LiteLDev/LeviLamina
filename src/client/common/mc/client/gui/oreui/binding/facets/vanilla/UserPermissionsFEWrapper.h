#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/UserPermissionFEWrapper.h"

namespace OreUI {

struct UserPermissionsFEWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::UserPermissionFEWrapper multiplayer;
    ::OreUI::UserPermissionFEWrapper addFriends;
    ::OreUI::UserPermissionFEWrapper viewProfiles;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~UserPermissionsFEWrapper();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
