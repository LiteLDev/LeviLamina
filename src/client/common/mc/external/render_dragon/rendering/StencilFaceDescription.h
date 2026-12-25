#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/rendering/ComparisonFunction.h"
#include "mc/external/render_dragon/rendering/StencilOp.h"

namespace dragon::rendering {

struct StencilFaceDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::dragon::rendering::ComparisonFunction mComparisonFunc;
    ::dragon::rendering::StencilOp          mDepthFailOp;
    ::dragon::rendering::StencilOp          mPassOp;
    ::dragon::rendering::StencilOp          mFailOp;
    // NOLINTEND
};

} // namespace dragon::rendering
