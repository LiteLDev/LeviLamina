#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/queries/menus/social/CurrentPartyQuery.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
namespace Social { class ProfileSystem; }
namespace Social { struct PlayerProfile; }
namespace World { class WorldPlayerListTracker; }
// clang-format on

namespace OreUI {

class CurrentPartyMembersQuery : public ::OreUI::QueryBase<::OreUI::CurrentPartyMembersQuery>,
                                 public ::OreUI::CurrentPartyQuery {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>             mLeaderXuid;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>             mMaxMemberCount;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>             mMembers;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>             mInvitees;
    ::std::shared_ptr<::Social::ProfileSystem>                   mProfileSystem;
    ::World::WorldPlayerListTracker&                             mWorldPlayerListTracker;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>   mResourceAllowList;
    ::std::unordered_map<::std::string, ::Social::PlayerProfile> mMemberProfiles;
    ::std::vector<::Bedrock::PubSub::Subscription>               mMemberProfileSubscriptions;
    ::std::unordered_map<::std::string, ::Social::PlayerProfile> mInviteeProfiles;
    ::std::vector<::Bedrock::PubSub::Subscription>               mInviteeProfileSubscriptions;
    ::TaskGroup                                                  mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CurrentPartyMembersQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit CurrentPartyMembersQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _fetchData();

    MCNAPI void _updateInvitees();

    MCNAPI void _updateMembers();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CurrentPartyMembersQuery& operator=(CurrentPartyMembersQuery const&);
    CurrentPartyMembersQuery();
    CurrentPartyMembersQuery(CurrentPartyMembersQuery const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
