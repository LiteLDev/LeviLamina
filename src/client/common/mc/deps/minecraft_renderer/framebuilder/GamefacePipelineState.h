#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder {

struct GamefacePipelineState {
public:
    // GamefacePipelineState inner types define
    enum class Shader : int {
        Standard             = 0,
        StandardRare         = 1,
        Stencil              = 2,
        StencilRare          = 3,
        StencilPath          = 4,
        ClearQuad            = 5,
        Renoir               = 6,
        Path                 = 7,
        TexturesWithColorMix = 8,
    };
};

} // namespace mce::framebuilder
