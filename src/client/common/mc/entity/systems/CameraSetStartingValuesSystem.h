#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
namespace MinecraftCamera { struct ActiveCameraComponent; }
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraIgnoreInstructionValuesComponent; }
namespace MinecraftCamera { struct CameraIgnoreStartingValuesComponent; }
namespace MinecraftCamera { struct CameraInstructionComponent; }
namespace MinecraftCamera { struct CameraLocalSpaceRotationComponent; }
namespace MinecraftCamera { struct CameraOffsetComponent; }
namespace MinecraftCamera { struct CameraOrbitComponent; }
namespace MinecraftCamera { struct CameraStartingValuesComponent; }
namespace MinecraftCamera { struct CameraTargetComponent; }
namespace MinecraftCamera { struct CameraTargetSettingsComponent; }
namespace MinecraftCamera { struct CameraThirdPersonBoomComponent; }
namespace MinecraftCamera { struct CameraThirdPersonFixedBoomComponent; }
namespace MinecraftCamera { struct FixedBoomOrientationComponent; }
namespace MinecraftCamera { struct SeatThirdPersonCameraRadiusOverrideComponent; }
namespace MinecraftCamera { struct TargetCameraOrientationComponent; }
namespace MinecraftCamera { struct TargetCameraSetInitialOrientationComponent; }
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Exclude;
template <typename... T0> struct Include;
// clang-format on

namespace CameraSetStartingValuesSystem {

// functions
// NOLINTBEGIN
MCNAPI void _targetCameraFirstTick(
    ::StrictEntityContext const&                                                           entity,
    ::MinecraftCamera::CameraComponent&                                                    camComp,
    ::MinecraftCamera::CameraTargetSettingsComponent&                                      targetSettingsComp,
    ::MinecraftCamera::CameraTargetComponent&                                              targetComp,
    ::MinecraftCamera::TargetCameraOrientationComponent&                                   targetCamOrientationComp,
    ::EntityModifier<::MinecraftCamera::TargetCameraSetInitialOrientationComponent> const& targetModifier
);

MCNAPI void _tickForFixedBoomStartingValues(
    ::StrictEntityContext const&                                                    entity,
    ::MinecraftCamera::CameraThirdPersonBoomComponent&                              boomComponent,
    ::MinecraftCamera::FixedBoomOrientationComponent&                               fixedBoomOrientationComp,
    ::EntityModifier<::MinecraftCamera::CameraIgnoreStartingValuesComponent> const& modifier
);

MCNAPI void _tickForStartingValues(
    ::StrictEntityContext const&                                                    entity,
    ::MinecraftCamera::CameraOffsetComponent&                                       offComp,
    ::MinecraftCamera::CameraThirdPersonBoomComponent&                              boomComponent,
    ::MinecraftCamera::CameraOrbitComponent&                                        orbitComp,
    ::EntityModifier<::MinecraftCamera::CameraIgnoreStartingValuesComponent> const& modifier
);

MCNAPI void _tickWithFixedBoomInstruction(
    ::StrictEntityContext const&                                                       entity,
    ::MinecraftCamera::FixedBoomOrientationComponent&                                  fixedBoomOrientationComp,
    ::MinecraftCamera::CameraInstructionComponent&                                     instructionComp,
    ::EntityModifier<::MinecraftCamera::CameraIgnoreInstructionValuesComponent> const& modifier
);

MCNAPI void _tickWithInstruction(
    ::StrictEntityContext const&                                                       entity,
    ::MinecraftCamera::CameraOffsetComponent&                                          offComp,
    ::MinecraftCamera::CameraOrbitComponent&                                           orbitComp,
    ::MinecraftCamera::CameraInstructionComponent&                                     instructionComp,
    ::Optional<::MinecraftCamera::SeatThirdPersonCameraRadiusOverrideComponent const>  radiusOverrideComponent,
    ::EntityModifier<::MinecraftCamera::CameraIgnoreInstructionValuesComponent> const& modifier
);

MCNAPI void cameraSetStartingValuesSystem(
    ::ViewT<
        ::StrictEntityContext,
        ::Include<
            ::MinecraftCamera::ActiveCameraComponent,
            ::MinecraftCamera::CameraStartingValuesComponent,
            ::MinecraftCamera::CameraLocalSpaceRotationComponent>,
        ::Exclude<::MinecraftCamera::CameraIgnoreStartingValuesComponent>,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraThirdPersonBoomComponent,
        ::MinecraftCamera::CameraOrbitComponent> const& startingValuesView,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<
            ::MinecraftCamera::ActiveCameraComponent,
            ::MinecraftCamera::CameraStartingValuesComponent,
            ::MinecraftCamera::CameraOffsetComponent>,
        ::Exclude<::MinecraftCamera::CameraIgnoreStartingValuesComponent>,
        ::MinecraftCamera::CameraThirdPersonBoomComponent,
        ::MinecraftCamera::FixedBoomOrientationComponent> const& fixedBoomstartingValuesView,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<
            ::MinecraftCamera::ActiveCameraComponent,
            ::MinecraftCamera::CameraLocalSpaceRotationComponent,
            ::MinecraftCamera::CameraThirdPersonBoomComponent>,
        ::Exclude<::MinecraftCamera::CameraIgnoreInstructionValuesComponent>,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraOrbitComponent,
        ::MinecraftCamera::CameraInstructionComponent,
        ::Optional<::MinecraftCamera::SeatThirdPersonCameraRadiusOverrideComponent const>> const& instructionView,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<
            ::MinecraftCamera::ActiveCameraComponent,
            ::MinecraftCamera::CameraThirdPersonBoomComponent,
            ::MinecraftCamera::CameraThirdPersonFixedBoomComponent>,
        ::Exclude<::MinecraftCamera::CameraIgnoreInstructionValuesComponent>,
        ::MinecraftCamera::FixedBoomOrientationComponent,
        ::MinecraftCamera::CameraInstructionComponent> const& instructionFixBoomView,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::MinecraftCamera::TargetCameraSetInitialOrientationComponent>,
        ::MinecraftCamera::CameraComponent,
        ::MinecraftCamera::CameraTargetSettingsComponent,
        ::MinecraftCamera::CameraTargetComponent,
        ::MinecraftCamera::TargetCameraOrientationComponent> const&                        targetStartingValuesView,
    ::EntityModifier<::MinecraftCamera::CameraIgnoreStartingValuesComponent> const&        startingValsMod,
    ::EntityModifier<::MinecraftCamera::CameraIgnoreInstructionValuesComponent> const&     instructionMod,
    ::EntityModifier<::MinecraftCamera::TargetCameraSetInitialOrientationComponent> const& targetModifier
);

#if defined(LL_PLAT_A)
MCNAPI void _setRotation(
    float                                     xRot,
    float                                     yRot,
    float                                     radius,
    ::MinecraftCamera::CameraOffsetComponent& offComp,
    ::MinecraftCamera::CameraOrbitComponent&  orbitComp
);

MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraSetStartingValuesSystem
