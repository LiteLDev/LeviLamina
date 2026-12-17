#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/world/level/PlayerPermissionsActionState.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/world/level/PlayerPermissionsError.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/world/actor/player/AbilitiesIndex.h"

// auto generated forward declare list
// clang-format off
class LocalPlayer;
class MinecraftCommands;
class PacketSender;
class PlayerPermissionsManager;
class PlayerPermissionsSynchroniser;
namespace OreUI { struct PlayerAbilityBindings; }
namespace World { class WorldPlayerListTracker; }
struct LocalPlayerChangedConnector;
// clang-format on

namespace OreUI {

class PlayerPermissionsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::PlayerPermissionsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription                                     mLocalPlayerSubscription;
    ::Bedrock::PubSub::Subscription                                     mPlayerPermissionsChangedSubscription;
    ::Bedrock::PubSub::Subscription                                     mPlayerListChangedSubscription;
    ::std::function<::LocalPlayer*()>                                   mGetCurrentLocalPlayer;
    ::std::function<bool()>                                             mIsInGame;
    ::std::function<bool()>                                             mIsPrimaryClient;
    ::std::function<bool()>                                             mIsHostingLocalDedicatedServer;
    ::Bedrock::NonOwnerPointer<::PlayerPermissionsManager>              mPlayerPermissionsManager;
    ::Bedrock::NonOwnerPointer<::PlayerPermissionsSynchroniser>         mPlayerPermissionsSynchroniser;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(64, 80)>   mCommandsUtils;
    bool                                                                mPlayerIdInvalidFlag;
    bool                                                                mPlayerPermissionsMissingFlag;
    bool                                                                mSelectedPlayerLeftFlag;
    bool                                                                mSelectedPlayerPermissionsChangedFlag;
    bool                                                                mOperatorCommandsRevokedFlag;
    ::OreUI::PlayerPermissionsActionState                               mKickCommandState;
    ::ActorUniqueID                                                     mCurrentPlayerID;
    ::std::optional<::PlayerPermissionLevel>                            mCurrentPlayerPermissionLevel;
    ::std::vector<::OreUI::PlayerAbilityBindings>                       mPlayerPermissionList;
    bool                                                                mCanEditPermissions;
    bool                                                                mCanKickPlayer;
    bool                                                                mLocalPlayerLoaded;
    bool                                                                mPermissionsChanged;
    bool                                                                mStatesChanged;
    bool                                                                mErrorFlagsChanged;
    bool                                                                mAreCheatsEnabled;
    bool                                                                mIsWorldTemplateOptionsLocked;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(112, 136)> mLevelListener;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerPermissionsFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerPermissionsFacet(
        ::MinecraftCommands&                 commands,
        ::PacketSender&                      packetSender,
        ::LocalPlayerChangedConnector const& localPlayerChangedConnector,
        ::World::WorldPlayerListTracker&     worldPlayerListTracker,
        ::std::function<::LocalPlayer*()>    getCurrentLocalPlayer,
        ::std::function<bool()>              isInGame,
        ::std::function<bool()>              isPrimaryClient,
        ::std::function<bool()>              isHostingLocalDedicatedServer
    );

    MCNAPI void _evaluateStates();

    MCNAPI void _initResources();

    MCNAPI void _reloadPermissions();

    MCNAPI bool _validateLocalPlayer();

    MCNAPI bool areCheatsEnabled() const;

    MCNAPI bool canEditPermissions() const;

    MCNAPI bool canKickPlayer() const;

    MCNAPI void clearErrorFlag(::OreUI::PlayerPermissionsError error);

    MCNAPI void enableCheats();

    MCNAPI ::std::optional<::PlayerPermissionLevel> const& getCurrentPlayerPermissionLevel() const;

    MCNAPI ::OreUI::PlayerPermissionsActionState const& getKickCommandState() const;

    MCNAPI bool getOperatorCommandsRevokedFlag() const;

    MCNAPI bool getPlayerIdInvalidFlag() const;

    MCNAPI ::std::vector<::OreUI::PlayerAbilityBindings> const& getPlayerPermissionList() const;

    MCNAPI bool getPlayerPermissionsMissingFlag() const;

    MCNAPI bool getSelectedPlayerLeftFlag() const;

    MCNAPI bool getSelectedPlayerPermissionsChangedFlag() const;

    MCNAPI bool isWorldTemplateOptionsLocked() const;

    MCNAPI void kickPlayer(::std::string playerId);

    MCNAPI void loadPlayerPermissions(::std::string playerId);

    MCNAPI void requestSavePermissions();

    MCNAPI void setPlayerPermission(::std::string playerId, ::AbilitiesIndex abilityIndex, bool isEnabled);

    MCNAPI void setPlayerPermissionLevel(::std::string playerId, ::PlayerPermissionLevel playerPermissionLevel);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerPermissionsFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[26]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::MinecraftCommands&                 commands,
        ::PacketSender&                      packetSender,
        ::LocalPlayerChangedConnector const& localPlayerChangedConnector,
        ::World::WorldPlayerListTracker&     worldPlayerListTracker,
        ::std::function<::LocalPlayer*()>    getCurrentLocalPlayer,
        ::std::function<bool()>              isInGame,
        ::std::function<bool()>              isPrimaryClient,
        ::std::function<bool()>              isHostingLocalDedicatedServer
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
