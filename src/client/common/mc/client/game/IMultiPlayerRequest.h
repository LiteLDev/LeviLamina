#pragma once

#include "mc/_HeaderOutputPredefine.h"

class IMultiPlayerRequest {
public:
    // IMultiPlayerRequest inner types define
    enum class Result : int {
        Completed  = 0,
        Failed     = 1,
        InProgress = 2,
        Idle       = 3,
    };
};
