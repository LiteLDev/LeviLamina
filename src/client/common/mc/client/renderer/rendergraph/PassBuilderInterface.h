#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace rendergraph {

class PassBuilderInterface {
public:
    // PassBuilderInterface inner types define
    enum class ClearTarget : uchar {
        None    = 0,
        Color   = 1,
        Depth   = 2,
        Stencil = 4,
    };
};

} // namespace rendergraph
