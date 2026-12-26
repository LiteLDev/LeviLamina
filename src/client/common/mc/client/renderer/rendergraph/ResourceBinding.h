#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace rendergraph {

struct ResourceBinding {
public:
    // ResourceBinding inner types define
    enum class AccessType : int {
        Unspecified = 0,
        Wait        = 1,
        Read        = 2,
        Write       = 3,
        Create      = 4,
    };

    enum class ResourceType : int {
        Unspecified = 0,
        Texture     = 1,
        Buffer      = 2,
    };

    enum class ShaderStage : int {
        Unspecified    = 0,
        PixelShader    = 1,
        NonPixelShader = 2,
    };
};

} // namespace rendergraph
