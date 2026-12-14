#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon {

class ResolvedImageResource {
public:
    // ResolvedImageResource inner types define
    enum class State : uchar {
        Uninitialized = 0,
        Loading       = 1,
        Ready         = 2,
    };
};

} // namespace dragon
