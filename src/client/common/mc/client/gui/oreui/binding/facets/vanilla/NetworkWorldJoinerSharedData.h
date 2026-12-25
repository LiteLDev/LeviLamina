#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetTaskTracker.h"
#include "mc/client/gui/screens/ProgressScreenNavigation.h"
#include "mc/client/world/JoinRealmWorldResult.h"
#include "mc/client/world/JoinServerWorldResult.h"

namespace OreUI {

struct NetworkWorldJoinerSharedData {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::FacetTaskTracker<::World::JoinServerWorldResult> mJoinThirdPartyServerTask;
    ::OreUI::FacetTaskTracker<::World::JoinServerWorldResult> mJoinExternalServerTask;
    ::OreUI::FacetTaskTracker<::World::JoinServerWorldResult> mJoinFriendServerTask;
    ::OreUI::FacetTaskTracker<::World::JoinServerWorldResult> mJoinLANServerTask;
    ::OreUI::FacetTaskTracker<::World::JoinRealmWorldResult>  mJoinRealmTask;
    ::ui::ProgressScreenNavigation                            mProgressScreenNavigation;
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
