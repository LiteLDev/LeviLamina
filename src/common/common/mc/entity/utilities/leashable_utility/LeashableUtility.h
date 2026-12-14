#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/utilities/leashable_utility/UnleashReason.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Interaction;
class LeashableComponent;
class Player;
class Vec3;
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct ActorUniqueID;
struct LeashablePreset;
// clang-format on

namespace LeashableUtility {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Interaction attemptCutInteraction(::Actor& owner, ::Player& player, ::HandSlot handSlot);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Interaction attemptCutInteraction(::Actor& owner, ::Player& player, ::HandSlot const handSlot);
#endif

MCNAPI bool canLeashBeStolen(::Actor& actor);

#if !defined(LL_PLAT_A)
MCNAPI bool canStayLeashedTo(::Actor const& actor, ::Actor const& leashHolder, float maxDistance);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool canStayLeashedTo(::Actor const& actor, ::Actor const& leashHolder, float const maxDistance);
#endif

MCNAPI void forEachLeashedActor(::Actor const& leashHolder, ::brstd::function_ref<void(::Actor&)> callback);

MCNAPI float getDistanceSquared(::Actor const& actor, ::Vec3 const& position);

MCNAPI uint getLeashedActorCount(::Actor const& leashHolder);

MCNAPI ::LeashablePreset const&
getPreset(::Actor const& leashedActor, ::LeashableComponent const& leashableComponent, ::Actor const* leashHolder);

MCNAPI bool isAboveHardDistance(::Actor const& actor);

#if !defined(LL_PLAT_A)
MCAPI void leash(::Actor& entityToLeash, ::Actor& leashHolder, bool emitGameEvent, bool executeEntityEvent);
#endif

#if defined(LL_PLAT_A)
MCNAPI void
leash(::Actor& entityToLeash, ::Actor& leashHolder, bool const emitGameEvent, bool const executeEntityEvent);
#endif

MCNAPI void onLeashHolderSet(::ActorUniqueID const& newLeashHolderID, ::Actor& actor);

MCNAPI bool tryTransferLeashedActors(
    ::brstd::flat_set<::ActorUniqueID, ::std::less<::ActorUniqueID>, ::std::vector<::ActorUniqueID>> const&
             leashedActorIDs,
    ::Actor& newLeashHolder
);

LL_PLATVAL_CA(MCAPI, MCNAPI) void unleash(::Actor& entityToUnleash, ::LeashableUtility::UnleashReason unleashReason);

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::gsl::not_null<::Actor*>> getCuttableLeashedActors(::Actor& actor, ::Player const* player);

MCNAPI ::Vec3 getFromToVector(::Actor const& actor1, ::Actor const& actor2);

MCNAPI bool isBeingPulledByLeash(::Actor const& actor);
#endif
// NOLINTEND

} // namespace LeashableUtility
