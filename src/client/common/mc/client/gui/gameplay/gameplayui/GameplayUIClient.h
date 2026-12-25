#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/events/NetworkType.h"
#include "mc/world/actor/player/persona/ProfileType.h"
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IOptionRegistry;
class ISceneStack;
class ItemEventListener;
class LocalPlayer;
class PlayerEventListener;
namespace GameplayUI { struct GameplayUIContext; }
namespace OreUI { class Router; }
struct ActorUniqueID;
struct GameConnectionConnector;
struct PlayerNotificationEvent;
// clang-format on

namespace GameplayUI {

class GameplayUIClient : public ::EventListenerDispatcher<::PlayerEventListener>,
                         public ::EventListenerDispatcher<::ItemEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::GameplayUI::GameplayUIContext&                   mContext;
    ::OreUI::Router&                                   mRouter;
    ::IOptionRegistry&                                 mOptions;
    ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> mSceneStack;
    ::Bedrock::PubSub::Subscription                    mConnectedSubscription;
    ::Bedrock::PubSub::Subscription                    mClientSideCloseSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onPlayerCreated(
        ::LocalPlayer&         player,
        ::persona::ProfileType personaSlot,
        ::std::string const&   classicSkinId,
        bool                   usingClassicSkin,
        ::NetworkType          networkType
    ) /*override*/;

    virtual ::EventResult onEvent(::PlayerNotificationEvent const& event) /*override*/;

    virtual ::EventResult onLocalPlayerDeath(::IClientInstance& client, ::LocalPlayer& player) /*override*/;

    virtual ::EventResult onLocalPlayerRespawn(::IClientInstance& client, ::LocalPlayer& player) /*override*/;

    virtual ::EventResult onLocalPlayerOpenInventory(::IClientInstance&, ::LocalPlayer& localPlayer) /*override*/;

    virtual ::EventResult
    onLocalPlayerOpenTrading(::IClientInstance&, ::LocalPlayer&, ::ActorUniqueID const& uniqueID, bool) /*override*/;

    virtual ::EventResult onShowDataDrivenScreen(
        ::LocalPlayer&,
        ::std::string const&  screenId,
        uint                  formId,
        ::std::optional<uint> dataInstanceId
    ) /*override*/;

    virtual ::EventResult onCloseDataDrivenScreen(::LocalPlayer&, uint formId) /*override*/;

    virtual ::EventResult onCloseAllDataDrivenScreens(::LocalPlayer&) /*override*/;

    virtual ~GameplayUIClient() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GameplayUIClient(
        ::GameplayUI::GameplayUIContext&                   context,
        ::OreUI::Router&                                   router,
        ::IOptionRegistry&                                 options,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> sceneStack
    );
#endif

    MCNAPI void onJoinWorld(::IClientInstance& client);

    MCNAPI void onLeaveWorld();

    MCNAPI void setupGameServerConnectionListener(::GameConnectionConnector const& gameConnectionConnector);

    MCNAPI void update();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    GameplayUIClient(
        ::GameplayUI::GameplayUIContext&                   context,
        ::OreUI::Router&                                   router,
        ::IOptionRegistry&                                 options,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> sceneStack
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameplayUIClient& operator=(GameplayUIClient const&);
    GameplayUIClient();
    GameplayUIClient(GameplayUIClient const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::GameplayUI::GameplayUIContext&                   context,
        ::OreUI::Router&                                   router,
        ::IOptionRegistry&                                 options,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> sceneStack
    );
#endif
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
    MCNAPI ::EventResult $onPlayerCreated(
        ::LocalPlayer&         player,
        ::persona::ProfileType personaSlot,
        ::std::string const&   classicSkinId,
        bool                   usingClassicSkin,
        ::NetworkType          networkType
    );

    MCNAPI ::EventResult $onEvent(::PlayerNotificationEvent const& event);

    MCNAPI ::EventResult $onLocalPlayerDeath(::IClientInstance& client, ::LocalPlayer& player);

    MCNAPI ::EventResult $onLocalPlayerRespawn(::IClientInstance& client, ::LocalPlayer& player);

    MCNAPI ::EventResult $onLocalPlayerOpenInventory(::IClientInstance&, ::LocalPlayer& localPlayer);

    MCNAPI ::EventResult
    $onLocalPlayerOpenTrading(::IClientInstance&, ::LocalPlayer&, ::ActorUniqueID const& uniqueID, bool);

    MCNAPI ::EventResult $onShowDataDrivenScreen(
        ::LocalPlayer&,
        ::std::string const&  screenId,
        uint                  formId,
        ::std::optional<uint> dataInstanceId
    );

    MCNAPI ::EventResult $onCloseDataDrivenScreen(::LocalPlayer&, uint formId);

    MCNAPI ::EventResult $onCloseAllDataDrivenScreens(::LocalPlayer&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEventListenerDispatcher();
#endif
    // NOLINTEND
};

} // namespace GameplayUI
