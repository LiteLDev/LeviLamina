#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace AgentComponents::Actions {

struct TransferItemTo {
public:
    // member variables
    // NOLINTBEGIN
    int src;
    int dest;
    int quantity;
    // NOLINTEND
};

} // namespace AgentComponents::Actions
