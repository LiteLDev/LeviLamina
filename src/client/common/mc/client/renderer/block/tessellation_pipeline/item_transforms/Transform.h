#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Matrix.h"
#include "mc/world/item/ItemTransformType.h"

namespace ClientBlockPipeline::ItemTransforms {

struct Transform {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemTransformType mType;
    ::Matrix            mTransform;
    // NOLINTEND
};

} // namespace ClientBlockPipeline::ItemTransforms
