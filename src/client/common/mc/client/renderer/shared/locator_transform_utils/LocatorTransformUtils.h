#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BoneOrientation;
class Matrix;
class Vec3;
namespace LocatorTransformUtils { struct Result; }
// clang-format on

namespace LocatorTransformUtils {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::LocatorTransformUtils::Result computeLocatorWorldTransform(
    ::Matrix const&                      worldMatrix,
    ::gsl::span<::BoneOrientation const> boneOrientations,
    int                                  boneMapping,
    ::Vec3 const&                        offset,
    ::Vec3 const&                        rotation,
    ::Vec3 const&                        cameraTargetPos
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::LocatorTransformUtils::Result computeLocatorWorldTransform(
    ::Matrix const&                      worldMatrix,
    ::gsl::span<::BoneOrientation const> boneOrientations,
    int                                  boneMapping,
    ::Vec3 const&                        offset,
    ::Vec3 const&                        rotation,
    ::Vec3 const&                        cameraTargetPos
);
#endif
// NOLINTEND

} // namespace LocatorTransformUtils
