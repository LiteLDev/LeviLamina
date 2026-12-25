#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class EntityRegistry;
class ICameraAPI;
class StrictEntityContext;
class Vec2;
class Vec3;
namespace MinecraftCamera { struct CameraAdjustedPositionComponent; }
namespace MinecraftCamera { struct CameraAttachComponent; }
namespace MinecraftCamera { struct CameraAttachToEntityComponent; }
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraFirstPersonComponent; }
namespace MinecraftCamera { struct CameraLookAtPositionComponent; }
namespace MinecraftCamera { struct CameraOffsetComponent; }
namespace MinecraftCamera { struct CameraOrbitComponent; }
namespace MinecraftCamera { struct CameraThirdPersonBoomComponent; }
namespace MinecraftCamera { struct CameraThirdPersonComponent; }
namespace MinecraftCamera { struct CameraThirdPersonFixedBoomComponent; }
namespace MinecraftCamera { struct CameraTimeComponent; }
namespace MinecraftCamera { struct FixedBoomOrientationComponent; }
struct CameraAPIComponent;
struct CameraActivationEvent;
#if defined(LL_PLAT_A)
struct CameraLookInputEvent;
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
template <typename T0> class OptionalGlobal;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Exclude;
template <typename... T0> struct Include;
// clang-format on

namespace CameraAttachSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void _calculateBoomOrbitOffset(
    ::MinecraftCamera::CameraOffsetComponent& offsetComp,
    ::MinecraftCamera::CameraOrbitComponent&  orbitComp
);
#endif

MCNAPI void _calculateFixedBoomOffset(
    ::MinecraftCamera::CameraOffsetComponent&          offsetComp,
    ::MinecraftCamera::CameraThirdPersonBoomComponent& boomComponent,
    ::MinecraftCamera::FixedBoomOrientationComponent&  fixedBoomOrientationComp
);

MCNAPI void _handleLookInput(
    ::EntityContext&,
    ::MinecraftCamera::CameraComponent&,
    ::MinecraftCamera::CameraOrbitComponent& orbitComponent,
    ::Vec2 const&                            lookOffset
);

MCNAPI void _setPivotPoint(::MinecraftCamera::CameraOffsetComponent& offsetComp, float angle, ::Vec3 actorOffset);

MCNAPI void _thirdPersonBoomOrbitNonPlayerEntity(
    ::StrictEntityContext const&                            entity,
    ::MinecraftCamera::CameraAttachComponent&               attachComp,
    ::MinecraftCamera::CameraAttachToEntityComponent&       attachToEntityComp,
    ::MinecraftCamera::CameraOffsetComponent&               offsetComp,
    ::MinecraftCamera::CameraLookAtPositionComponent const& lookAtComp,
    ::ICameraAPI&                                           cameraAPI,
    ::EntityModifier<::MinecraftCamera::CameraAttachComponent, ::MinecraftCamera::CameraAttachToEntityComponent> const&
        modifier
);

MCNAPI void _thirdPersonFixedBoomDefaultEntity(
    ::MinecraftCamera::CameraOffsetComponent&         offsetComp,
    ::MinecraftCamera::FixedBoomOrientationComponent& fixedBoomOrientationComp
);

MCNAPI void _thirdPersonFixedBoomNonPlayerEntity(
    ::StrictEntityContext const&                      entity,
    ::MinecraftCamera::CameraAttachComponent&         attachComp,
    ::MinecraftCamera::CameraAttachToEntityComponent& attachToEntityComp,
    ::MinecraftCamera::CameraOffsetComponent&         offsetComp,
    ::MinecraftCamera::FixedBoomOrientationComponent& fixedBoomOrientationComp,
    ::ICameraAPI&                                     cameraAPI,
    ::EntityModifier<::MinecraftCamera::CameraAttachComponent, ::MinecraftCamera::CameraAttachToEntityComponent> const&
        modifier
);

MCNAPI void _tickWithOrbit(
    ::MinecraftCamera::CameraLookAtPositionComponent&   lookatPosComp,
    ::MinecraftCamera::CameraAdjustedPositionComponent& adjPosComp,
    ::MinecraftCamera::CameraComponent&                 camera,
    ::MinecraftCamera::CameraOrbitComponent&            orbitComp,
    float                                               deltaTime
);

MCNAPI void handleStartOrbit(::EntityRegistry& registry, ::CameraActivationEvent const& activateCameraEvent);

MCNAPI void tick(
    ::ViewT<
        ::StrictEntityContext,
        ::MinecraftCamera::CameraLookAtPositionComponent,
        ::MinecraftCamera::CameraAdjustedPositionComponent,
        ::MinecraftCamera::CameraComponent,
        ::MinecraftCamera::CameraOrbitComponent,
        ::Exclude<::MinecraftCamera::CameraThirdPersonBoomComponent>> const& tickWithOrbit,
    ::ViewT<
        ::StrictEntityContext,
        ::MinecraftCamera::CameraLookAtPositionComponent const,
        ::MinecraftCamera::CameraAdjustedPositionComponent,
        ::Exclude<::MinecraftCamera::CameraOrbitComponent>> const& tickWithoutOrbit,
    ::ViewT<
        ::StrictEntityContext,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraLookAtPositionComponent,
        ::Include<::MinecraftCamera::CameraThirdPersonBoomComponent, ::MinecraftCamera::CameraOrbitComponent>,
        ::Exclude<
            ::MinecraftCamera::CameraFirstPersonComponent,
            ::MinecraftCamera::CameraThirdPersonComponent,
            ::MinecraftCamera::CameraThirdPersonFixedBoomComponent,
            ::MinecraftCamera::CameraAttachToEntityComponent>> const& thirdPersonBoomOrbitDefaultEntityView,
    ::ViewT<
        ::StrictEntityContext,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraOrbitComponent,
        ::Include<::MinecraftCamera::CameraThirdPersonBoomComponent, ::MinecraftCamera::CameraLookAtPositionComponent>,
        ::Exclude<
            ::MinecraftCamera::CameraFirstPersonComponent,
            ::MinecraftCamera::CameraThirdPersonComponent,
            ::MinecraftCamera::CameraThirdPersonFixedBoomComponent>> const& calculateBoomOrbitOffsetView,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::MinecraftCamera::CameraThirdPersonBoomComponent>,
        ::Exclude<::MinecraftCamera::CameraThirdPersonFixedBoomComponent>,
        ::MinecraftCamera::CameraAttachComponent,
        ::MinecraftCamera::CameraAttachToEntityComponent,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraLookAtPositionComponent> const& thirdPersonBoomOrbitNonPlayerEntityView,
    ::ViewT<
        ::StrictEntityContext,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::FixedBoomOrientationComponent,
        ::Include<
            ::MinecraftCamera::CameraThirdPersonFixedBoomComponent,
            ::MinecraftCamera::CameraThirdPersonBoomComponent>,
        ::Exclude<::MinecraftCamera::CameraOrbitComponent, ::MinecraftCamera::CameraAttachToEntityComponent>> const&
        thirdPersonFixedBoomDefaultEntityView,
    ::ViewT<
        ::StrictEntityContext,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::CameraThirdPersonBoomComponent,
        ::MinecraftCamera::FixedBoomOrientationComponent,
        ::Include<::MinecraftCamera::CameraThirdPersonFixedBoomComponent>,
        ::Exclude<::MinecraftCamera::CameraOrbitComponent>> const& calculateFixedBoomOffsetView,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::MinecraftCamera::CameraThirdPersonFixedBoomComponent>,
        ::Exclude<::MinecraftCamera::CameraOrbitComponent>,
        ::MinecraftCamera::CameraAttachComponent,
        ::MinecraftCamera::CameraAttachToEntityComponent,
        ::MinecraftCamera::CameraOffsetComponent,
        ::MinecraftCamera::FixedBoomOrientationComponent> const&    thirdPersonFixedBoomNonPlayerEntityView,
    ::OptionalGlobal<::CameraAPIComponent> const&                   cameraAPIComponent,
    ::OptionalGlobal<::MinecraftCamera::CameraTimeComponent> const& cameraTime,
    ::EntityModifier<::MinecraftCamera::CameraAttachComponent, ::MinecraftCamera::CameraAttachToEntityComponent> const&
        attachMod
);

#if defined(LL_PLAT_A)
MCNAPI void
_setOffset(::MinecraftCamera::CameraOffsetComponent& offsetComp, float azimuth, float polarAngle, float radius);

MCNAPI ::TickingSystemWithInfo createSystem();

MCNAPI void onInputEvent(::EntityRegistry& registry, ::CameraLookInputEvent const& inputEvent);
#endif
// NOLINTEND

} // namespace CameraAttachSystem
