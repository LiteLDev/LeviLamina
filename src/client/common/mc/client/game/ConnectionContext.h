#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ConnectionContext {
public:
    // ConnectionContext inner types define
    enum class State : int {
        Disconnected        = 0,
        StartingLocalServer = 1,
        Connecting          = 2,
        Connected           = 3,
    };
};
