#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/util/molang/ExpressionNode.h"
#include "mc/world/actor/animation/BoneTransformType.h"
#include "mc/world/actor/animation/ChannelTransformAxisType.h"

// auto generated forward declare list
// clang-format off
class BoneOrientation;
class ChannelTransform_Float;
class RenderParams;
// clang-format on

class ChannelTransform {
public:
    // member variables
    // NOLINTBEGIN
    ::ExpressionNode           mXYZ[3];
    ::Vec3                     mAxis;
    ::ChannelTransformAxisType mTransformDataType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ChannelTransform(::ExpressionNode const& expression, int axisIndex);

    MCNAPI void animate(
        ::RenderParams&     renderParams,
        ::BoneOrientation&  destBoneOrientation,
        float               scale,
        ::BoneTransformType boneTransformType
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ChannelTransform(::ChannelTransform_Float const&);

    explicit ChannelTransform(::ExpressionNode const&);

    ChannelTransform(::ExpressionNode const&, ::ExpressionNode const&, ::ExpressionNode const&);

    ChannelTransform(::ExpressionNode const&, ::Vec3 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChannelTransform();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ExpressionNode const& expression, int axisIndex);
    // NOLINTEND
};
