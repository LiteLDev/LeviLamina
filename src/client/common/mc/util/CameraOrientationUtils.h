#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Vec2;
#endif
class Vec3;
namespace MinecraftCamera { struct CameraComponent; }
// clang-format on

namespace CameraOrientationUtils {

// functions
// NOLINTBEGIN
MCNAPI ::glm::mat4x4 calcRotationFromStartingAngles(float startingXRot, float startingYRot);

MCNAPI void lookAlong(::glm::qua<float>& orientation, ::glm::vec3 lookDirection, ::glm::vec3 referenceUp);

MCNAPI ::Vec3 orientationAsEulerAngles(::MinecraftCamera::CameraComponent const& camera);

MCNAPI ::glm::qua<float>
rotateTowards(::glm::qua<float> currentOrientation, ::glm::qua<float> targetOrientation, float maxRadianAngle);

#if defined(LL_PLAT_A)
MCNAPI ::Vec2 calcFacingRotation(::Vec3 facingSource, ::Vec3 facingTarget, ::Vec2 oldRotation);

MCNAPI ::glm::vec3 calcForward(::MinecraftCamera::CameraComponent const& camera);

MCNAPI ::glm::vec3 calcUp(::MinecraftCamera::CameraComponent const& camera);

MCNAPI ::Vec2 flipAndConvertRotationDegToRad(::Vec2 rotation);

MCNAPI float flipAngle(float angle);

MCNAPI void
lookAlong(::MinecraftCamera::CameraComponent& camera, ::glm::vec3 const& lookDirection, ::glm::vec3 const& referenceUp);

MCNAPI ::Vec3 orientationAsEulerAngles(::glm::qua<float> const& orientation);

MCNAPI ::glm::qua<float> orientationFromEulerAngles(::Vec3 pitchYawRoll);

MCNAPI ::glm::qua<float> orientationFromEulerAngles(float yaw, float pitch, float roll);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::glm::vec3& UNIT_FORWARD();

MCNAPI ::glm::vec3& UNIT_UP();
// NOLINTEND

} // namespace CameraOrientationUtils
