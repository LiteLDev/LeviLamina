#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/animation/BoneTransformType.h"

// auto generated forward declare list
// clang-format off
class BoneOrientation;
class ExpressionNode;
class KeyFrameTransform;
class RenderParams;
struct BoneAnimationChannelPlayer;
// clang-format on

class BoneAnimationChannel {
public:
    // member variables
    // NOLINTBEGIN
    ::BoneTransformType                mBoneTransformType;
    ::std::vector<::KeyFrameTransform> mKeyFrames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void animate(
        ::RenderParams&               renderParams,
        ::BoneOrientation&            destBoneOrientation,
        float                         scale,
        ::BoneAnimationChannelPlayer* boneAnimationChannelPlayer
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BoneAnimationChannel() = default;

    explicit BoneAnimationChannel(::BoneTransformType);

    BoneAnimationChannel(::BoneTransformType, ::ExpressionNode const&);

    BoneAnimationChannel(
        ::BoneTransformType,
        ::ExpressionNode const&,
        ::ExpressionNode const&,
        ::ExpressionNode const&
    );
    // NOLINTEND
};
