#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class CameraAimAssistRegistryComponent;
class IConstBlockSource;
class StrictEntityContext;
struct CameraAimAssistBlockTargetsComponent;
struct CameraAimAssistCachedDataComponent;
struct CameraAimAssistCachedPositionDataComponent;
struct CameraAimAssistCategoryUpdaterComponent;
struct CameraAimAssistComponent;
struct CameraAimAssistEntityTargetComponent;
struct CameraAimAssistResultComponent;
struct CameraAimAssistTargetComponent;
struct CameraAimAssistTickComponent;
template <typename T0, typename... T1> class ViewT;
// clang-format on

namespace CameraAimAssistCreateResultSystem {

// functions
// NOLINTBEGIN
MCNAPI void tickCreateResultSystem(
    ::StrictEntityContext const&,
    ::CameraAimAssistComponent const&                            aimAssistComponent,
    ::CameraAimAssistTickComponent const&                        tickComponent,
    ::CameraAimAssistCachedPositionDataComponent const&          cachePositionData,
    ::CameraAimAssistCachedDataComponent const&                  cacheData,
    ::CameraAimAssistCategoryUpdaterComponent const&             categoryUpdater,
    ::CameraAimAssistEntityTargetComponent const&                entityTarget,
    ::CameraAimAssistBlockTargetsComponent&                      blockTargets,
    ::CameraAimAssistResultComponent&                            aimAssistResult,
    ::CameraAimAssistTargetComponent&                            targets,
    ::CameraAimAssistRegistryComponent const&                    aimAssistRegistry,
    ::ViewT<::StrictEntityContext, ::ActorOwnerComponent> const& actorView,
    ::IConstBlockSource const&                                   region
);
// NOLINTEND

} // namespace CameraAimAssistCreateResultSystem
