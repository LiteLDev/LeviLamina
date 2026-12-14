#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CameraAimAssistRegistryComponent;
class IConstBlockSource;
class StrictEntityContext;
struct CameraAimAssistBlockTargetsComponent;
struct CameraAimAssistCachedDataComponent;
struct CameraAimAssistCachedFrustumComponent;
struct CameraAimAssistCategoryUpdaterComponent;
struct CameraAimAssistComponent;
struct CameraAimAssistTickComponent;
// clang-format on

namespace CameraAimAssistCaptureBlockTargetPositionSystem {

// functions
// NOLINTBEGIN
MCNAPI void tickCaptureBlockTargetPositionSystem(
    ::StrictEntityContext const&,
    ::CameraAimAssistComponent const&                aimAssistComponent,
    ::CameraAimAssistTickComponent const&            tickComponent,
    ::CameraAimAssistCachedDataComponent const&      cacheData,
    ::CameraAimAssistCategoryUpdaterComponent const& categoryUpdater,
    ::CameraAimAssistCachedFrustumComponent const&   frustum,
    ::CameraAimAssistBlockTargetsComponent&          blockTargets,
    ::CameraAimAssistRegistryComponent const&        aimAssistRegistry,
    ::IConstBlockSource const&                       region
);
// NOLINTEND

} // namespace CameraAimAssistCaptureBlockTargetPositionSystem
