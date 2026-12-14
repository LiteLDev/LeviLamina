#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/ProgressScreenNavigation.h"

namespace OreUI {

struct NetworkWorldJoinerSharedData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16>    mJoinThirdPartyServerTask;
    ::ll::UntypedStorage<4, 16>    mJoinExternalServerTask;
    ::ll::UntypedStorage<4, 16>    mJoinFriendServerTask;
    ::ll::UntypedStorage<4, 16>    mJoinLANServerTask;
    ::ll::UntypedStorage<4, 16>    mJoinRealmTask;
    ::ui::ProgressScreenNavigation mProgressScreenNavigation;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NetworkWorldJoinerSharedData(::ui::ProgressScreenNavigation);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkWorldJoinerSharedData();
    // NOLINTEND
};

} // namespace OreUI
