#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/block/components/block_transformation_serializer/RotationBindingType.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace BlockTransformationSerializer {

struct TransformationProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                                               mTranslation;
    ::Vec3                                               mScaleValue;
    ::Vec3                                               mScalePivot;
    ::Vec3                                               mRotationPivot;
    ::BlockTransformationSerializer::RotationBindingType mRotation;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindTypes(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace BlockTransformationSerializer
