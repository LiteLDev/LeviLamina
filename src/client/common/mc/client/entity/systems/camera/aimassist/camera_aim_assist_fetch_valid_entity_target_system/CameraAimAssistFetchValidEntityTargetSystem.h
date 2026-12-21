#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class Frustum;
class HitboxComponent;
class StrictEntityContext;
class Vec3;
struct AABBShapeComponent;
struct BoatFlagComponent;
struct CameraAimAssistActorPriorityClientComponent;
struct CameraAimAssistComponent;
struct CameraAimAssistEntityExcludedStatusComponent;
struct CameraAimAssistEntityTargetComponent;
struct MinecartFlagComponent;
struct MobFlagComponent;
struct PlayerComponent;
struct SubBBsComponent;
struct SynchedActorDataComponent;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace CameraAimAssistFetchValidEntityTargetSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void tickFetchValidEntityTargetData(
    ::StrictEntityContext const&                                            entityContext,
    ::Optional<::HitboxComponent const>                                     optionalHitBox,
    ::AABBShapeComponent const&                                             aabb,
    ::SubBBsComponent const&                                                subBBs,
    ::SynchedActorDataComponent const&                                      mobSynchedActorData,
    ::Optional<::CameraAimAssistEntityExcludedStatusComponent>              optionalExcludedStatus,
    ::Optional<::BoatFlagComponent const>                                   optionalBoatFlag,
    ::Optional<::MinecartFlagComponent const>                               optionalMinecartFlag,
    ::Optional<::MobFlagComponent const>                                    optionalMobFlag,
    ::Optional<::PlayerComponent const>                                     optionalPlayer,
    ::ActorOwnerComponent const&                                            actorOwner,
    ::CameraAimAssistEntityTargetComponent&                                 entityTargets,
    ::Frustum const&                                                        frustum,
    ::Vec3 const&                                                           playerStateVectorPos,
    ::CameraAimAssistComponent const&                                       aimAssist,
    ::CameraAimAssistActorPriorityClientComponent const&                    aimAssistActorPriority,
    int                                                                     presetIdx,
    bool                                                                    resetExcludedStatus,
    ::EntityModifier<::CameraAimAssistEntityExcludedStatusComponent> const& excludeEntityMod
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void tickFetchValidEntityTargetData(
    ::StrictEntityContext const&                                            entityContext,
    ::Optional<::HitboxComponent const>                                     optionalHitBox,
    ::AABBShapeComponent const&                                             aabb,
    ::SubBBsComponent const&                                                subBBs,
    ::SynchedActorDataComponent const&                                      mobSynchedActorData,
    ::Optional<::CameraAimAssistEntityExcludedStatusComponent> const        optionalExcludedStatus,
    ::Optional<::BoatFlagComponent const>                                   optionalBoatFlag,
    ::Optional<::MinecartFlagComponent const>                               optionalMinecartFlag,
    ::Optional<::MobFlagComponent const>                                    optionalMobFlag,
    ::Optional<::PlayerComponent const>                                     optionalPlayer,
    ::ActorOwnerComponent const&                                            actorOwner,
    ::CameraAimAssistEntityTargetComponent&                                 entityTargets,
    ::Frustum const&                                                        frustum,
    ::Vec3 const&                                                           playerStateVectorPos,
    ::CameraAimAssistComponent const&                                       aimAssist,
    ::CameraAimAssistActorPriorityClientComponent const&                    aimAssistActorPriority,
    int                                                                     presetIdx,
    bool                                                                    resetExcludedStatus,
    ::EntityModifier<::CameraAimAssistEntityExcludedStatusComponent> const& excludeEntityMod
);
#endif
// NOLINTEND

} // namespace CameraAimAssistFetchValidEntityTargetSystem
