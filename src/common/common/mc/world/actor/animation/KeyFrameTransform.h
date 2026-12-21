#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/animation/BoneTransformType.h"
#include "mc/world/actor/animation/KeyFrameLerpMode.h"

// auto generated forward declare list
// clang-format off
class BoneOrientation;
class ExpressionNode;
class KeyFrameTransformData;
class RenderParams;
// clang-format on

class KeyFrameTransform {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::KeyFrameTransformData> mPrePost;
    ::KeyFrameLerpMode                     mLerpMode;
    float                                  mKeyFrameTimeStamp;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI KeyFrameTransform(::KeyFrameTransform const&);

    MCNAPI KeyFrameTransform(::KeyFrameTransform&&);
#endif

    MCNAPI ~KeyFrameTransform();

    MCNAPI void animate(
        ::RenderParams&     renderParams,
        ::BoneOrientation&  destBoneOrientation,
        float               scale,
        ::BoneTransformType boneTransformType
    ) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::KeyFrameTransform& operator=(::KeyFrameTransform&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    KeyFrameTransform(::ExpressionNode const&, float);

    explicit KeyFrameTransform(float);

    KeyFrameTransform(float, ::ExpressionNode const&, ::ExpressionNode const&, ::ExpressionNode const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    KeyFrameTransform& operator=(KeyFrameTransform const&);
    KeyFrameTransform();
#endif

#if defined(LL_PLAT_A)
    KeyFrameTransform();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void computeCubicPolynomial(
        ::KeyFrameTransform* p0,
        ::KeyFrameTransform& p1,
        ::KeyFrameTransform& p2,
        ::KeyFrameTransform* p3
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::KeyFrameTransform const&);

    MCNAPI void* $constructor(::KeyFrameTransform&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
