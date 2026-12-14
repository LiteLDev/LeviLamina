#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BoneOrientation;
class Matrix;
// clang-format on

namespace SkeletonHierarchyUtils {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void computeAndRemapBoneMatrices(
    ::gsl::span<uint64 const>      parentIndices,
    ::gsl::span<uint const>        boneOrientationIndices,
    ::gsl::span<::BoneOrientation> boneOrientations,
    ::gsl::span<uint64 const>      boneIndicesToWrite,
    ::gsl::span<::glm::mat4x4>     output,
    ::std::vector<::Matrix>&       boneScratchBuffer
);

MCNAPI void computeBoneTransforms(
    ::gsl::span<uint64 const>      parentIndices,
    ::gsl::span<uint const>        boneOrientationIndices,
    ::gsl::span<::BoneOrientation> boneOrientations,
    ::gsl::span<::Matrix>          output
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void computeAndRemapBoneMatrices(
    ::gsl::span<uint64 const>      parentIndices,
    ::gsl::span<uint const>        boneOrientationIndices,
    ::gsl::span<::BoneOrientation> boneOrientations,
    ::gsl::span<uint64 const>      boneIndicesToWrite,
    ::gsl::span<::glm::mat4x4>     output,
    ::std::vector<::Matrix>&       boneScratchBuffer
);

MCNAPI void computeBoneTransforms(
    ::gsl::span<uint64 const>      parentIndices,
    ::gsl::span<uint const>        boneOrientationIndices,
    ::gsl::span<::BoneOrientation> boneOrientations,
    ::gsl::span<::Matrix>          output
);
#endif
// NOLINTEND

} // namespace SkeletonHierarchyUtils
