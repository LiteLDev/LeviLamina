#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace rendergraph {

struct ResourceBinding {
public:
    // ResourceBinding inner types define
    enum class AccessType : int {
        UNSPECIFIED = 0,
        WAIT        = 1,
        READ        = 2,
        WRITE       = 3,
        CREATE      = 4,
    };

    enum class ResourceType : int {
        UNSPECIFIED = 0,
        TEXTURE     = 1,
        BUFFER      = 2,
    };

    enum class ShaderStage : int {
        UNSPECIFIED      = 0,
        PIXEL_SHADER     = 1,
        NON_PIXEL_SHADER = 2,
    };
};

} // namespace rendergraph
