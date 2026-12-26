#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class DeferredPlatformOverride : int {
    None     = 0,
    Android  = 1,
    Ios      = 2,
    Switch   = 3,
    Console  = 4,
    Console1 = 5,
    Console2 = 6,
    Console3 = 7,
    Pc       = 8,
};
