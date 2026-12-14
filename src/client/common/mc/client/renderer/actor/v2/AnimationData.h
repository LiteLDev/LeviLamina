#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct AnimationRemappingInfo;
struct PartVisibilityBoneSlice;
struct PartVisibilityExpression;
struct SkinnedMeshRemappingData;
// clang-format on

struct AnimationData {
public:
    // member variables
    // NOLINTBEGIN
    uint                                      mLargestSkeletonBoneCount;
    ::std::vector<::AnimationRemappingInfo>   mPerActorRemappingInfo;
    ::std::vector<::SkinnedMeshRemappingData> mRemappingData;
    ::std::vector<::PartVisibilityBoneSlice>  mPartVisibilityBoneSlices;
    ::std::vector<::PartVisibilityExpression> mPartVisibilityExpressions;
    ::std::vector<ushort>                     mPerRenderControllerPartVisibility;
    // NOLINTEND
};
