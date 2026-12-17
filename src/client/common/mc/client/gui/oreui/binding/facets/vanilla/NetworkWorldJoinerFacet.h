#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/RealmJoinFailureData.h"
#include "mc/client/world/JoinRealmWorldResult.h"
#include "mc/client/world/JoinServerWorldResult.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/events/IMinecraftEventing.h"
#include "mc/network/EditorConnectionJoinIntent.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class IEntitlementManager;
class PlatformMultiplayerRestrictions;
namespace Editor { class IEditorManager; }
namespace OreUI { class Router; }
namespace OreUI { struct NetworkWorldJoinerSharedData; }
namespace Parties { class PartySystem; }
namespace Social { class User; }
namespace World { class NetworkWorldJoiner; }
namespace ui { class ProgressScreenNavigation; }
// clang-format on

namespace OreUI {

class NetworkWorldJoinerFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::NetworkWorldJoinerFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::World::NetworkWorldJoiner&                             mNetworkWorldJoiner;
    ::DateManager const&                                     mDateManager;
    ::IEntitlementManager&                                   mEntitlementManager;
    ::std::unique_ptr<::PlatformMultiplayerRestrictions>     mPlatformMultiplayerRestrictions;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>           mIsUsingUnifiedJoinRealmFlow;
    ::std::optional<::OreUI::RealmJoinFailureData>           mRealmJoinFailureData;
    ::Bedrock::NonOwnerPointer<::Editor::IEditorManager>     mEditorManager;
    ::Bedrock::NonOwnerPointer<::Parties::PartySystem>       mPartySystem;
    ::std::shared_ptr<::Social::User>                        mCurrentUser;
    ::OreUI::Router&                                         mUiRouter;
    bool                                                     mIsDirty;
    ::std::shared_ptr<::OreUI::NetworkWorldJoinerSharedData> mSharedData;
    ::Bedrock::PubSub::Subscription                          mRealmsWorldJoinerJoinRealmWorldResultSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetworkWorldJoinerFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NetworkWorldJoinerFacet(
        ::World::NetworkWorldJoiner&                         networkWorldJoiner,
        ::ui::ProgressScreenNavigation                       progressScreenNavigation,
        ::DateManager const&                                 dateManager,
        ::IEntitlementManager&                               entitlementManager,
        ::std::unique_ptr<::PlatformMultiplayerRestrictions> platformMultiplayerRestrictions,
        ::brstd::move_only_function<bool()>                  isUsingUnifiedJoinRealmFlow,
        ::Bedrock::NonOwnerPointer<::Editor::IEditorManager> editorManager,
        ::Bedrock::NonOwnerPointer<::Parties::PartySystem>   partySystem,
        ::std::shared_ptr<::Social::User>                    user,
        ::OreUI::Router&                                     uiRouter
    );

    MCNAPI void abortPendingGameJoin();

    MCNAPI void clearJoinExternalServerTaskState();

    MCNAPI void clearJoinFriendServerTaskState();

    MCNAPI void clearJoinLANServerTaskState();

    MCNAPI void clearJoinRealmTaskState();

    MCNAPI void clearJoinThirdPartyServerTaskState();

    MCNAPI ::std::optional<::World::JoinServerWorldResult> const& getJoinExternalServerResult() const;

    MCNAPI ::OreUI::FacetTaskState getJoinExternalServerTaskState() const;

    MCNAPI ::std::optional<::World::JoinServerWorldResult> const& getJoinFriendServerResult();

    MCNAPI ::OreUI::FacetTaskState const getJoinFriendServerTaskState();

    MCNAPI ::std::optional<::World::JoinServerWorldResult> const& getJoinLANServerResult();

    MCNAPI ::OreUI::FacetTaskState const getJoinLANServerTaskState();

    MCNAPI ::std::optional<::OreUI::RealmJoinFailureData> const& getJoinRealmFailureData();

    MCNAPI ::std::optional<::World::JoinRealmWorldResult> const& getJoinRealmResult() const;

    MCNAPI ::OreUI::FacetTaskState getJoinRealmTaskState() const;

    MCNAPI ::std::optional<::World::JoinServerWorldResult> const& getJoinThirdPartyServerResult() const;

    MCNAPI ::OreUI::FacetTaskState getJoinThirdPartyServerTaskState() const;

    MCNAPI void joinExternalServer(::std::string const& serverID);

    MCNAPI void joinFriendServer(::std::string const& serverID);

    MCNAPI void joinLanServer(::std::string const& serverID);

    MCNAPI void joinRealmThroughWorldTransfer(
        ::std::string const&                      realmIdString,
        ::IMinecraftEventing::RealmConnectionFlow fromFlow
    );

    MCNAPI void joinRealmWorld(::std::string const& realmIdString, ::IMinecraftEventing::RealmConnectionFlow fromFlow);

    MCNAPI void joinThirdPartyServer(::std::string const& serverID);

    MCNAPI void setEditorConnectionJoinIntent(::EditorConnectionJoinIntent editorConnectionJoinIntent);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkWorldJoinerFacet& operator=(NetworkWorldJoinerFacet const&);
    NetworkWorldJoinerFacet();
    NetworkWorldJoinerFacet(NetworkWorldJoinerFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[27]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::World::NetworkWorldJoiner&                         networkWorldJoiner,
        ::ui::ProgressScreenNavigation                       progressScreenNavigation,
        ::DateManager const&                                 dateManager,
        ::IEntitlementManager&                               entitlementManager,
        ::std::unique_ptr<::PlatformMultiplayerRestrictions> platformMultiplayerRestrictions,
        ::brstd::move_only_function<bool()>                  isUsingUnifiedJoinRealmFlow,
        ::Bedrock::NonOwnerPointer<::Editor::IEditorManager> editorManager,
        ::Bedrock::NonOwnerPointer<::Parties::PartySystem>   partySystem,
        ::std::shared_ptr<::Social::User>                    user,
        ::OreUI::Router&                                     uiRouter
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
