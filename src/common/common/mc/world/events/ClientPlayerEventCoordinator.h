#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/events/NetworkType.h"
#endif
#include "mc/gameplayhandlers/GameplayHandler.h"
#include "mc/gameplayhandlers/PlayerGameplayHandler.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/player/persona/ProfileType.h"
#endif
#include "mc/world/events/EventCoordinator.h"
#include "mc/world/events/EventCoordinatorPimpl.h"
#include "mc/world/events/PlayerEventCoordinator.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
class Block;
class BlockPos;
class EntityContext;
class IClientInstance;
class LocalPlayer;
class Player;
#endif
class PlayerEventListener;
#if defined(LL_PLAT_A)
class Vec2;
struct ActorUniqueID;
#endif
// clang-format on

class ClientPlayerEventCoordinator : public ::PlayerEventCoordinator {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClientPlayerEventCoordinator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void sendCameraSetPlayerRot(::Player& player, ::Vec2 const& rotation);

    MCNAPI void sendCloseAllScreensRequestEvent(::LocalPlayer& player);

    MCNAPI void sendCloseDataDrivenScreenRequestEvent(::LocalPlayer& player, uint formId);

    MCNAPI void sendLocalPlayerDeath(::IClientInstance& client, ::LocalPlayer& player);

    MCNAPI void sendLocalPlayerOpenInventory(::IClientInstance& client, ::LocalPlayer& player);

    MCNAPI void sendLocalPlayerOpenTrading(
        ::IClientInstance&     client,
        ::LocalPlayer&         player,
        ::ActorUniqueID const& uniqueID,
        bool                   useNewScreen
    );

    MCNAPI void sendLocalPlayerRespawn(::IClientInstance& client, ::LocalPlayer& player);

    MCNAPI void sendPlayerCreated(
        ::LocalPlayer&               player,
        ::persona::ProfileType const personaSlot,
        ::std::string const&         classicSkinId,
        bool                         usingClassicSkin,
        ::NetworkType                networkType
    );

    MCNAPI void sendPlayerDestroyedBlock(::Player& player, ::Block const& block);

    MCNAPI void sendPlayerInput(::EntityContext& entity);

    MCNAPI void sendPlayerStartRiding(::Player& player, ::Actor& vehicle);

    MCNAPI void
    sendPlayerStopRiding(::Player& player, bool exitFromPassenger, bool entityIsBeingDestroyed, bool switchingVehicles);

    MCNAPI void sendPlayerTurn(::Player& player, ::Vec2& turnDelta);

    MCNAPI void sendShowScreenRequestEvent(
        ::LocalPlayer&        player,
        ::std::string const&  screenId,
        uint                  formId,
        ::std::optional<uint> dataInstanceId
    );

    MCNAPI void sendStartDestroyBlock(::Player& player, ::BlockPos const& pos, uchar& face);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
