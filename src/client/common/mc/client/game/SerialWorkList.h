#pragma once

#include "mc/_HeaderOutputPredefine.h"

class SerialWorkList {
public:
    // SerialWorkList inner types declare
    // clang-format off
    struct WorkItem;
    // clang-format on

    // SerialWorkList inner types define
    enum class WorkResult : int {
        Repeat   = 0,
        Complete = 1,
    };

    struct WorkItem {};
};
