#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
namespace CameraInstructionOptions { struct FovInstruction; }
namespace CameraInstructionOptions { struct SplineInstruction; }
namespace CameraInstructionOptions { struct TargetInstruction; }
namespace MinecraftCamera { class StationaryCameraComponent; }
namespace MinecraftCamera { struct CameraAnimationDataComponent; }
namespace MinecraftCamera { struct CameraAnimationStorageComponent; }
namespace MinecraftCamera { struct CameraAttachComponent; }
namespace MinecraftCamera { struct CameraAttachToEntityComponent; }
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraCustomFovComponent; }
namespace MinecraftCamera { struct CameraCustomFovEaseComponent; }
namespace MinecraftCamera { struct CameraIgnoreInstructionValuesComponent; }
namespace MinecraftCamera { struct CameraIgnoreStartingValuesComponent; }
namespace MinecraftCamera { struct CameraInstructionComponent; }
namespace MinecraftCamera { struct CameraOffsetComponent; }
#if defined(LL_PLAT_C)
namespace MinecraftCamera { struct CameraPresetComponent; }
#endif
namespace MinecraftCamera { struct CameraSetUpAnimationComponent; }
namespace MinecraftCamera { struct CameraTargetComponent; }
namespace MinecraftCamera { struct CameraTargetSettingsComponent; }
namespace MinecraftCamera { struct TargetCameraRotationLimitComponent; }
namespace MinecraftCamera { struct TargetCameraRotationSpeedComponent; }
namespace MinecraftCamera { struct TargetCameraSetInitialOrientationComponent; }
namespace SharedTypes::v1_26_0 { struct CameraSplineDefinition; }
struct CameraAPIComponent;
template <typename T0> class OptionalGlobal;
template <typename... T0> class EntityModifier;
// clang-format on

namespace CameraInstructionSystemUtil {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void _applySplineFromApi(
    ::StrictEntityContext const& entity,
    ::MinecraftCamera::CameraComponent const&,
    ::CameraInstructionOptions::SplineInstruction const& splineInstruction,
    ::EntityModifier<
        ::MinecraftCamera::CameraAttachComponent,
        ::MinecraftCamera::CameraAttachToEntityComponent,
        ::MinecraftCamera::CameraCustomFovComponent,
        ::MinecraftCamera::CameraCustomFovEaseComponent,
        ::MinecraftCamera::CameraIgnoreInstructionValuesComponent,
        ::MinecraftCamera::CameraIgnoreStartingValuesComponent,
        ::MinecraftCamera::CameraInstructionComponent,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraTargetComponent,
        ::MinecraftCamera::TargetCameraRotationLimitComponent,
        ::MinecraftCamera::TargetCameraRotationSpeedComponent,
        ::MinecraftCamera::TargetCameraSetInitialOrientationComponent,
        ::MinecraftCamera::CameraAnimationDataComponent,
        ::MinecraftCamera::CameraSetUpAnimationComponent,
        ::MinecraftCamera::CameraAnimationStorageComponent> const& modifier
);
#endif

MCNAPI void _applySplineFromJson(
    ::StrictEntityContext const&                                   entity,
    ::CameraInstructionOptions::SplineInstruction const&           instruction,
    ::std::vector<::SharedTypes::v1_26_0::CameraSplineDefinition>& storageSplines,
    ::EntityModifier<
        ::MinecraftCamera::CameraAttachComponent,
        ::MinecraftCamera::CameraAttachToEntityComponent,
        ::MinecraftCamera::CameraCustomFovComponent,
        ::MinecraftCamera::CameraCustomFovEaseComponent,
        ::MinecraftCamera::CameraIgnoreInstructionValuesComponent,
        ::MinecraftCamera::CameraIgnoreStartingValuesComponent,
        ::MinecraftCamera::CameraInstructionComponent,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraTargetComponent,
        ::MinecraftCamera::TargetCameraRotationLimitComponent,
        ::MinecraftCamera::TargetCameraRotationSpeedComponent,
        ::MinecraftCamera::TargetCameraSetInitialOrientationComponent,
        ::MinecraftCamera::CameraAnimationDataComponent,
        ::MinecraftCamera::CameraSetUpAnimationComponent,
        ::MinecraftCamera::CameraAnimationStorageComponent> const& modifier
);

MCNAPI void _applyTarget(
    ::StrictEntityContext const&                            entity,
    ::MinecraftCamera::StationaryCameraComponent const&     stationaryCameraComponent,
    ::MinecraftCamera::CameraTargetSettingsComponent const& cameraTargetSettingsComponent,
    ::MinecraftCamera::CameraInstructionComponent const&    cameraInstructionComponent,
    ::CameraInstructionOptions::TargetInstruction const&    cameraTargetInstruction,
    ::EntityModifier<
        ::MinecraftCamera::CameraAttachComponent,
        ::MinecraftCamera::CameraAttachToEntityComponent,
        ::MinecraftCamera::CameraCustomFovComponent,
        ::MinecraftCamera::CameraCustomFovEaseComponent,
        ::MinecraftCamera::CameraIgnoreInstructionValuesComponent,
        ::MinecraftCamera::CameraIgnoreStartingValuesComponent,
        ::MinecraftCamera::CameraInstructionComponent,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraTargetComponent,
        ::MinecraftCamera::TargetCameraRotationLimitComponent,
        ::MinecraftCamera::TargetCameraRotationSpeedComponent,
        ::MinecraftCamera::TargetCameraSetInitialOrientationComponent,
        ::MinecraftCamera::CameraAnimationDataComponent,
        ::MinecraftCamera::CameraSetUpAnimationComponent,
        ::MinecraftCamera::CameraAnimationStorageComponent> const& modifier,
    ::OptionalGlobal<::CameraAPIComponent const> const&            cameraApiComponent
);

#if defined(LL_PLAT_C)
MCNAPI void _detachFromEntity(
    ::StrictEntityContext const&              entity,
    ::MinecraftCamera::CameraAttachComponent& attachComp,
    ::EntityModifier<
        ::MinecraftCamera::CameraAttachComponent,
        ::MinecraftCamera::CameraAttachToEntityComponent,
        ::MinecraftCamera::CameraCustomFovComponent,
        ::MinecraftCamera::CameraCustomFovEaseComponent,
        ::MinecraftCamera::CameraIgnoreInstructionValuesComponent,
        ::MinecraftCamera::CameraIgnoreStartingValuesComponent,
        ::MinecraftCamera::CameraInstructionComponent,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraTargetComponent,
        ::MinecraftCamera::TargetCameraRotationLimitComponent,
        ::MinecraftCamera::TargetCameraRotationSpeedComponent,
        ::MinecraftCamera::TargetCameraSetInitialOrientationComponent,
        ::MinecraftCamera::CameraAnimationDataComponent,
        ::MinecraftCamera::CameraSetUpAnimationComponent,
        ::MinecraftCamera::CameraAnimationStorageComponent> const& modifier
);

MCNAPI void _getInstructionForPreset(
    ::MinecraftCamera::CameraPresetComponent const&                 cameraPresetComponent,
    ::MinecraftCamera::CameraInstructionComponent const&            cameraInstructionComponent,
    uint                                                            presetIndex,
    ::std::optional<::MinecraftCamera::CameraInstructionComponent>& foundInstruction
);
#endif

MCNAPI void _removeCustomFov(
    ::StrictEntityContext const&                      entity,
    ::MinecraftCamera::CameraComponent const&         cameraComponent,
    ::CameraInstructionOptions::FovInstruction const& cameraFovInstruction,
    ::EntityModifier<
        ::MinecraftCamera::CameraAttachComponent,
        ::MinecraftCamera::CameraAttachToEntityComponent,
        ::MinecraftCamera::CameraCustomFovComponent,
        ::MinecraftCamera::CameraCustomFovEaseComponent,
        ::MinecraftCamera::CameraIgnoreInstructionValuesComponent,
        ::MinecraftCamera::CameraIgnoreStartingValuesComponent,
        ::MinecraftCamera::CameraInstructionComponent,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraTargetComponent,
        ::MinecraftCamera::TargetCameraRotationLimitComponent,
        ::MinecraftCamera::TargetCameraRotationSpeedComponent,
        ::MinecraftCamera::TargetCameraSetInitialOrientationComponent,
        ::MinecraftCamera::CameraAnimationDataComponent,
        ::MinecraftCamera::CameraSetUpAnimationComponent,
        ::MinecraftCamera::CameraAnimationStorageComponent> const& modifier,
    ::OptionalGlobal<::CameraAPIComponent const> const&            cameraApiComponent
);

#if defined(LL_PLAT_C)
MCNAPI void _removeTarget(
    ::StrictEntityContext const&                    entity,
    ::MinecraftCamera::CameraTargetComponent const& cameraTargetComponent,
    ::MinecraftCamera::CameraInstructionComponent&  cameraInstructionComponent,
    ::EntityModifier<
        ::MinecraftCamera::CameraAttachComponent,
        ::MinecraftCamera::CameraAttachToEntityComponent,
        ::MinecraftCamera::CameraCustomFovComponent,
        ::MinecraftCamera::CameraCustomFovEaseComponent,
        ::MinecraftCamera::CameraIgnoreInstructionValuesComponent,
        ::MinecraftCamera::CameraIgnoreStartingValuesComponent,
        ::MinecraftCamera::CameraInstructionComponent,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraTargetComponent,
        ::MinecraftCamera::TargetCameraRotationLimitComponent,
        ::MinecraftCamera::TargetCameraRotationSpeedComponent,
        ::MinecraftCamera::TargetCameraSetInitialOrientationComponent,
        ::MinecraftCamera::CameraAnimationDataComponent,
        ::MinecraftCamera::CameraSetUpAnimationComponent,
        ::MinecraftCamera::CameraAnimationStorageComponent> const& modifier
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _applyCustomFov(
    ::StrictEntityContext const&                      entity,
    ::MinecraftCamera::CameraComponent const&         cameraComponent,
    ::CameraInstructionOptions::FovInstruction const& cameraFovInstruction,
    ::EntityModifier<
        ::MinecraftCamera::CameraAttachComponent,
        ::MinecraftCamera::CameraAttachToEntityComponent,
        ::MinecraftCamera::CameraCustomFovComponent,
        ::MinecraftCamera::CameraCustomFovEaseComponent,
        ::MinecraftCamera::CameraIgnoreInstructionValuesComponent,
        ::MinecraftCamera::CameraIgnoreStartingValuesComponent,
        ::MinecraftCamera::CameraInstructionComponent,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraTargetComponent,
        ::MinecraftCamera::TargetCameraRotationLimitComponent,
        ::MinecraftCamera::TargetCameraRotationSpeedComponent,
        ::MinecraftCamera::TargetCameraSetInitialOrientationComponent,
        ::MinecraftCamera::CameraAnimationDataComponent,
        ::MinecraftCamera::CameraSetUpAnimationComponent,
        ::MinecraftCamera::CameraAnimationStorageComponent> const& modifier
);
#endif
// NOLINTEND

} // namespace CameraInstructionSystemUtil
