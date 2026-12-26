#pragma once

#include "mc/_HeaderOutputPredefine.h"

class VisibilityExtimator {
public:
    // VisibilityExtimator inner types define
    enum class BlockState : char {
        Empty       = 0,
        Opaque      = 1,
        EmptyMarked = 2,
    };
};
