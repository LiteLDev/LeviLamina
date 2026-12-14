#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/queries/menus/social/PartyReceivedInviteObject.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
namespace Parties { class IPartyProvider; }
namespace Social { class InviteManager; }
namespace Social { class ProfileSystem; }
namespace World { class WorldPlayerListTracker; }
// clang-format on

namespace OreUI {

class SocialInvitesQuery : public ::OreUI::QueryBase<::OreUI::SocialInvitesQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::variant<::OreUI::PartyReceivedInviteObject>> mTopInviteProperty;
    ::std::shared_ptr<::Social::InviteManager>                          mInviteManager;
    ::Bedrock::PubSub::Subscription                                     mTopInviteChangedSubscription;
    ::Bedrock::PubSub::Subscription                                     mInviterProfileSubscription;
    ::std::shared_ptr<::Social::ProfileSystem>                          mProfileSystem;
    ::World::WorldPlayerListTracker&                                    mWorldPlayerListTracker;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>          mResourceAllowList;
    ::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>               mPartyProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SocialInvitesQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SocialInvitesQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _fetchData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SocialInvitesQuery& operator=(SocialInvitesQuery const&);
    SocialInvitesQuery();
    SocialInvitesQuery(SocialInvitesQuery const&);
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
