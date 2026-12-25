#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class GameplayUserManager;
class Player;
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
struct ActorUniqueID;
// clang-format on

namespace PlayerFetchUtils {

// functions
// NOLINTBEGIN
MCNAPI ::Player*
findActivePlayerByActorUniqueID(::GameplayUserManager const& gameplayUserManager, ::ActorUniqueID actorUniqueID);

LL_PLATVAL_CA(MCAPI, MCNAPI)::Player* findPlayer(
    ::GameplayUserManager const&                  gameplayUserManager,
    ::std::function<bool(::EntityContext const&)> callback
);

#if defined(LL_PLAT_A)
MCNAPI ::Player*
findPlayer(::GameplayUserManager const& gameplayUserManager, ::std::function<bool(::Player const&)> callback);

MCNAPI ::Player* findPlayerByName(::GameplayUserManager const& gameplayUserManager, ::std::string const& name);

MCNAPI ::Player*
findPlayerByPlatformId(::GameplayUserManager const& gameplayUserManager, ::std::string const& platformOnlineId);

MCNAPI ::Player* findPlayerByServerId(::GameplayUserManager const& gameplayUserManager, ::std::string const& serverId);

MCNAPI ::Player* findPlayerByUUID(::GameplayUserManager const& gameplayUserManager, ::mce::UUID const& uuid);

MCNAPI ::Player* findPlayerByXuid(::GameplayUserManager const& gameplayUserManager, ::std::string const& xuid);

MCNAPI ::Player* findPrimaryLocalPlayer(::GameplayUserManager const& gameplayUserManager);
#endif
// NOLINTEND

} // namespace PlayerFetchUtils
