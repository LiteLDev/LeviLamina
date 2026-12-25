#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
#endif
class EntityContext;
class Mob;
struct ActorUniqueID;
struct DealKineticDamageComponent;
struct KineticDamageSettings;
// clang-format on

namespace DealKineticDamageUtility {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<int> getTicksSinceLastHit(::Mob const& owner);

MCNAPI void onKineticDamageDealt(::Mob& owner, ::ActorUniqueID const& target);

MCNAPI void onKineticDamageDealt(::Mob& owner, ::ActorUniqueID const& target, ::DealKineticDamageComponent& component);

MCNAPI void startDealingKineticDamage(::EntityContext& entityContext, ::KineticDamageSettings const& settings);

#if !defined(LL_PLAT_S)
MCNAPI void updateFromActorFlags(::Actor& owner);
#endif

#if defined(LL_PLAT_A)
MCNAPI void stopDealingKineticDamage(::EntityContext& entityContext);
#endif
// NOLINTEND

} // namespace DealKineticDamageUtility
