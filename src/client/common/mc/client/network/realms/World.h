#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

struct World {
public:
    // World inner types define
    enum class State : int {
        Uninitialized = 0,
        Closed        = 1,
        Open          = 2,
        End           = 3,
    };
};

} // namespace Realms
