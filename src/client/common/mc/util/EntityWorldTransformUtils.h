#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Matrix;
class Vec3;
// clang-format on

namespace EntityWorldTransformUtils {

// functions
// NOLINTBEGIN
MCNAPI ::Matrix computeWorldTransform(
    ::Vec3 const&   worldPos,
    ::Vec3 const&   cameraPos,
    float           heightOffset,
    float           rotationYaw,
    ::Vec3 const&   globalScale,
    float           modelScale,
    ::Matrix const& baseMatrix,
    ::Matrix const& additionalTransform
);
// NOLINTEND

} // namespace EntityWorldTransformUtils
