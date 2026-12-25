#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace sim {

struct LookAtPositionIntent {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3 mPosition;
    int         mCountdown;
    // NOLINTEND
};

} // namespace sim
