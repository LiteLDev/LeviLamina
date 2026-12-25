#pragma once

#include "mc/_HeaderOutputPredefine.h"

class VisibilityExtimator {
public:
    // VisibilityExtimator inner types define
    enum class BlockState : char {
        TS_EMPTY        = 0,
        TS_OPAQUE       = 1,
        TS_EMPTY_MARKED = 2,
    };
};
