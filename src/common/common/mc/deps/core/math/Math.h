#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { struct Radian; }
#endif
// clang-format on

namespace mce::Math {

// functions
// NOLINTBEGIN
MCNAPI float clampRotate(float current, float target, float maxDelta);

MCNAPI float easeInBack(float from, float to, float alpha);

MCNAPI float easeInBounce(float from, float to, float alpha);

LL_PLATVAL_CA(MCAPI, MCNAPI) float easeInCirc(float from, float to, float alpha);

MCNAPI float easeInCubic(float from, float to, float alpha);

MCNAPI float easeInElastic(float from, float to, float alpha);

MCNAPI float easeInExpo(float from, float to, float alpha);

LL_PLATVAL_CA(MCAPI, MCNAPI) float easeInOutBack(float from, float to, float alpha);

MCNAPI float easeInOutBounce(float from, float to, float alpha);

MCNAPI float easeInOutCirc(float from, float to, float alpha);

MCNAPI float easeInOutCubic(float from, float to, float alpha);

LL_PLATVAL_CA(MCAPI, MCNAPI) float easeInOutElastic(float from, float to, float alpha);

MCNAPI float easeInOutExpo(float from, float to, float alpha);

MCNAPI float easeInOutQuad(float from, float to, float alpha);

MCNAPI float easeInOutQuart(float from, float to, float alpha);

MCNAPI float easeInOutQuint(float from, float to, float alpha);

MCNAPI float easeInOutSine(float from, float to, float alpha);

MCNAPI float easeInQuad(float from, float to, float alpha);

MCNAPI float easeInQuart(float from, float to, float alpha);

MCNAPI float easeInQuint(float from, float to, float alpha);

MCNAPI float easeInSine(float from, float to, float alpha);

MCNAPI float easeOutBack(float from, float to, float alpha);

MCNAPI float easeOutBounce(float from, float to, float alpha);

LL_PLATVAL_CA(MCAPI, MCNAPI) float easeOutCirc(float from, float to, float alpha);

MCNAPI float easeOutCubic(float from, float to, float alpha);

MCNAPI float easeOutElastic(float from, float to, float alpha);

MCNAPI float easeOutExpo(float from, float to, float alpha);

MCNAPI float easeOutQuad(float from, float to, float alpha);

MCNAPI float easeOutQuart(float from, float to, float alpha);

MCNAPI float easeOutQuint(float from, float to, float alpha);

MCNAPI float easeOutSine(float from, float to, float alpha);

#if defined(LL_PLAT_A)
MCNAPI float absMax(float a, float b);

MCNAPI float approach(float current, float target, float increment);

MCNAPI float approachDegrees(float current, float target, float increment);

MCNAPI ::mce::Radian atan(float x);

MCNAPI ::mce::Radian atan2(float dy, float dx);

MCNAPI int ceil(float v);

MCNAPI float clampedLerp(float from, float to, float alpha);

MCNAPI float
clampedMap(float const value, float const fromMin, float const fromMax, float const toMin, float const toMax);

MCNAPI float cos(float f);

MCNAPI float cos(::mce::Radian x);

MCNAPI float degreesDifference(float angleA, float angleB);

MCNAPI float degreesDifferenceAbs(float angleA, float angleB);

MCNAPI bool doubleEqualsEpsilon(double a, double b);

MCNAPI float fastInvSqrt(float x);

MCNAPI bool floatEqualsEpsilon(float a, float b, float limit);

MCNAPI int floor(float v);

MCNAPI float hermiteBlend(float const t);

MCNAPI float inverseLerp(float const from, float const to, float const alpha);

MCNAPI bool isFinite(float f);

MCNAPI bool isNan(float f);

MCNAPI bool isNan(double d);

MCNAPI bool isWrappedRotationEpsilonEqual(float degreeA, float degreeB, float epsilon);

MCNAPI float lerpRotate(float from, float to, float alpha);

MCNAPI float map(float const value, float const fromMin, float const fromMax, float const toMin, float const toMax);

MCNAPI void safeIncrement(int& i);

MCNAPI float signum(float a);

MCNAPI float sin(float f);

MCNAPI float sin(::mce::Radian x);

MCNAPI float snapRotationToCardinal(float deg);

MCNAPI float wrap(float numer, float denom);

MCNAPI float wrapDegrees(float input);

MCNAPI float wrapRadians(float angle);
#endif
// NOLINTEND

} // namespace mce::Math
