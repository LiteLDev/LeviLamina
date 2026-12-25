#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/WorldPlayerInfoObject.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/properties/menus/SocialPlayerObject.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/server/commands/PlayerPermissionLevel.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class AllowListPath; }
namespace OreUI { class AllowListProfileImage; }
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
namespace Social { class WorldPlayersList; }
namespace Social { struct PlayerIdentifier; }
namespace Social { struct PlayerProfile; }
struct ActorUniqueID;
// clang-format on

namespace OreUI {

class WorldPlayersListQuery : public ::OreUI::QueryBase<::OreUI::WorldPlayersListQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::PropertyVector<::OreUI::WorldPlayerInfoObject, ::OreUI::WorldPlayerInfoObject> mPlayerList;
    ::OreUI::PropertyVector<::OreUI::SocialPlayerObject, ::OreUI::SocialPlayerObject>       mPlayersInMyWorld;
    ::OreUI::Property<::std::string, ::std::string>                                         mLocalPlayerID;
    ::OreUI::Property<bool, bool>                                                           mIsLocalPlayerHosting;
    ::OreUI::Property<bool, bool>                                                           mIsEnableInviteToPlayButton;
    ::OreUI::Property<bool, bool>                                                           mIsInRealm;
    ::Bedrock::PubSub::Subscription               mPlayersRefreshedSubscription;
    ::Bedrock::PubSub::Subscription               mPlayerPermissionSubscription;
    ::Bedrock::PubSub::Subscription               mPlayerInfoSubscription;
    ::Bedrock::PubSub::Subscription               mLocalPlayerDataChangeSubscription;
    ::std::shared_ptr<::Social::WorldPlayersList> mWorldPlayerList;
    ::TaskGroup                                   mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldPlayersListQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldPlayersListQuery(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const&);

    MCNAPI void _handleLocalPlayerDataChanged();

    MCNAPI void _handlePlayerInfoChanged(
        ::Social::PlayerIdentifier const& playerIdentifier,
        ::OreUI::AllowListProfileImage    profileImage,
        ::OreUI::AllowListPath            platformProfilePic,
        ::Social::PlayerProfile const&    playerProfile
    );

#if defined(LL_PLAT_C)
    MCNAPI void _handlePlayerPermissionsChanged(
        ::ActorUniqueID const&                   playerId,
        ::std::optional<::PlayerPermissionLevel> permissionLevel
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _handlePlayerPermissionsChanged(
        ::ActorUniqueID const&                         playerId,
        ::std::optional<::PlayerPermissionLevel> const permissionLevel
    );
#endif

    MCNAPI void _handlePlayersRefreshed();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldPlayersListQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const&);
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
