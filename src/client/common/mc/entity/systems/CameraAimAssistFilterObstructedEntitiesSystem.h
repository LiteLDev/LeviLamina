#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class IConstBlockSource;
class StrictEntityContext;
struct CameraAimAssistActorPriorityClientComponent;
struct CameraAimAssistCachedDataComponent;
struct CameraAimAssistCachedFrustumComponent;
struct CameraAimAssistComponent;
struct CameraAimAssistEntityTargetComponent;
struct CameraAimAssistTickComponent;
struct SynchedActorDataComponent;
template <typename T0, typename... T1> class ViewT;
// clang-format on

namespace CameraAimAssistFilterObstructedEntitiesSystem {

// functions
// NOLINTBEGIN
MCNAPI void tickFilterObstructedEntities(
    ::StrictEntityContext const&,
    ::CameraAimAssistComponent const&                    aimAssist,
    ::CameraAimAssistCachedDataComponent const&          cachedData,
    ::CameraAimAssistTickComponent const&                tick,
    ::CameraAimAssistCachedFrustumComponent const&       frustum,
    ::SynchedActorDataComponent const&                   playerSynchedActorData,
    ::CameraAimAssistEntityTargetComponent&              entityTargets,
    ::CameraAimAssistActorPriorityClientComponent const& aimAssistActorPriority,
    ::ViewT<::StrictEntityContext, ::ActorOwnerComponent const, ::SynchedActorDataComponent const> const& actorView,
    ::IConstBlockSource const&                                                                            region
);
// NOLINTEND

} // namespace CameraAimAssistFilterObstructedEntitiesSystem
