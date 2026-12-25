#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PersonaCharacter {
public:
    // PersonaCharacter inner types define
    enum class Status : int {
        None    = 0,
        Loading = 1,
        Failed  = 2,
    };
};
