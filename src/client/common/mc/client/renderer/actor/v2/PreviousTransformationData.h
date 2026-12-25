#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/SkeletalHierarchyIndex.h"

// auto generated forward declare list
// clang-format off
struct AnimationRemappingInfo;
struct DataDrivenRendererEntry;
// clang-format on

struct PreviousTransformationData {
public:
    // PreviousTransformationData inner types declare
    // clang-format off
    struct BoneRemapping;
    // clang-format on

    // PreviousTransformationData inner types define
    struct BoneRemapping {
    public:
        // member variables
        // NOLINTBEGIN
        uint                     mNumBones;
        uint                     mBoneMatrixOffset;
        ::SkeletalHierarchyIndex mSkeletalIndex;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::DataDrivenRendererEntry>                   mRendererEntries;
    ::std::vector<uint64>                                      mSortedActorIDs;
    ::std::vector<::glm::mat4x4>                               mSortedActorTransforms;
    ::std::vector<::AnimationRemappingInfo>                    mSortedActorRemappingInfo;
    ::std::vector<::PreviousTransformationData::BoneRemapping> mBoneRemapping;
    ::std::vector<::glm::mat4x4>                               mBoneData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PreviousTransformationData();

    MCNAPI ::PreviousTransformationData& operator=(::PreviousTransformationData&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PreviousTransformationData& operator=(PreviousTransformationData const&);
    PreviousTransformationData();
    PreviousTransformationData(PreviousTransformationData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
