#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct ActorRotationComponent;
struct CameraAimAssistCachedPositionDataComponent;
struct CameraAimAssistTickComponent;
struct GetAttachPositionViews;
struct StateVectorComponent;
// clang-format on

namespace CameraAimAssistCachePositionDataSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void tickAimAssistCachedDataSystem(
    ::StrictEntityContext const&                  entity,
    ::StateVectorComponent const&                 stateVector,
    ::ActorRotationComponent const&               actorRotation,
    ::CameraAimAssistTickComponent const&         tick,
    ::CameraAimAssistCachedPositionDataComponent& cacheData,
    ::GetAttachPositionViews const&               views,
    ::IConstBlockSource const&                    region
);
// NOLINTEND

} // namespace CameraAimAssistCachePositionDataSystemImpl
