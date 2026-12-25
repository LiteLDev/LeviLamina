#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cg {

struct RenderFeaturesConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    bool MSAAEnabled;
    bool TexelAAEnabled;
    bool AlphaToCoverageSupported;
    bool VertexFormatRGBA8Supported;
    bool VertexShaderInstancingSupported;
    bool LargeVertexShaderUniforms;
    // NOLINTEND
};

} // namespace cg
