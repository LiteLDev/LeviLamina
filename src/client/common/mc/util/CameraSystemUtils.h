#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class EntityRegistry;
class Matrix;
namespace MinecraftCamera { struct CameraComponent; }
// clang-format on

namespace CameraSystemUtils {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI float calcScaleForScreenSize(
    ::MinecraftCamera::CameraComponent const& camera,
    ::glm::vec4 const&                        viewport,
    ::glm::vec3 const&                        position,
    float                                     screenSize
);
#endif

MCNAPI bool isAnyForcedPerspectiveActive(::EntityRegistry const& entityRegistry);

#if defined(LL_PLAT_C)
MCNAPI ::glm::vec3 localToScreenPoint(
    ::glm::qua<float> const& orientation,
    float                    fieldOfView,
    float                    aspectRatio,
    float                    nearPlane,
    float                    farPlane,
    ::glm::vec3 const&       local,
    ::glm::vec4 const&       viewport
);
#endif

MCNAPI void saveMatrices(
    ::MinecraftCamera::CameraComponent&       inputCameraComponent,
    ::MinecraftCamera::CameraComponent const& renderCameraComponent,
    ::Matrix const&                           worldMatrix
);

#if defined(LL_PLAT_C)
MCNAPI ::glm::vec3 screenToLocalPoint(
    ::glm::qua<float> const& orientation,
    float                    fieldOfView,
    float                    aspectRatio,
    float                    nearPlane,
    float                    farPlane,
    ::glm::vec3 const&       screen,
    ::glm::vec4 const&       viewport
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::glm::vec3 getPosition(::Actor const& target, float frameAlpha);
#endif
// NOLINTEND

} // namespace CameraSystemUtils
