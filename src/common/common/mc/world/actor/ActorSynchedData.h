#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/actor/PaletteColor.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class EntityContext;
class SynchedActorDataEntityWrapper;
#if defined(LL_PLAT_A)
namespace mce { class Color; }
struct ActorUniqueID;
#endif
// clang-format on

namespace ActorSynchedData {

// functions
// NOLINTBEGIN
MCNAPI void updateAction(::Actor& actor);

MCNAPI void updateAlwaysShowNameTag(::EntityContext& entity, ::SynchedActorDataEntityWrapper const& entityData);

MCNAPI void updateAmbientSound(::EntityContext& entity);

MCNAPI void updateBoundingBox(::EntityContext& entity, ::SynchedActorDataEntityWrapper const& entityData);

MCNAPI void updateBuoyancyData(::EntityContext& entity, ::SynchedActorDataEntityWrapper const& entityData);

#if !defined(LL_PLAT_A)
MCNAPI void updateCommandBlock(::Actor& actor, int dataId, ::std::string& filteredNameTag);
#endif

#if defined(LL_PLAT_A)
MCNAPI void updateCommandBlock(::Actor& actor, int const dataId, ::std::string& filteredNameTag);
#endif

MCNAPI void updateContainer(::Actor& actor);

MCNAPI void updateHasNPC(::Actor& actor);

MCNAPI void updateHitbox(::EntityContext& entity, ::SynchedActorDataEntityWrapper const& entityData);

MCNAPI void updateInteractText(::Actor& actor);

MCNAPI void updateIsBuoyant(::EntityContext& entity, ::SynchedActorDataEntityWrapper& entityData);

MCNAPI void updateNPCData(::Actor& actor);

MCNAPI void updateNameTag(::Actor& actor);

MCNAPI void updateRawNameText(::Actor& actor);

MCNAPI void updateRuntimeID(::Actor& actor);

#if defined(LL_PLAT_A)
MCNAPI void updateHeartbeat(::EntityContext& entity);

MCNAPI void updateSize(::Actor& actor);

MCNAPI void updateTarget(::Actor& actor, ::ActorUniqueID& target);

MCNAPI void updateTintColor(::mce::Color& tintColor, ::SharedTypes::Legacy::PaletteColor const& paletteColor);
#endif
// NOLINTEND

} // namespace ActorSynchedData
