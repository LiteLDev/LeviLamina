#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/SkeletalHierarchyIndex.h"

struct SkinnedMeshRemappingData {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::span<uint64 const> mParentIndices;
    ::gsl::span<uint64 const> mBoneIndicesToWrite;
    ::SkeletalHierarchyIndex  mSkeletalHierarchyIndex;
    ::gsl::span<uint const>   mBoneOrientationIndices;
    uint                      mBoneMatrixOffset;
    uint                      mAssociatedGeoReferenceOffset;
    // NOLINTEND
};
