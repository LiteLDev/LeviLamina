#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/block/components/BlockRendererName.h"
#include "mc/world/level/block/components/BlockTransformationComponent.h"

struct BlockRendererDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockRendererName                          mName;
    ::Vec3                                       mOffset;
    ::BlockTransformationComponent::RotationType mRotation;
    ::Vec3                                       mScale;
    // NOLINTEND
};
