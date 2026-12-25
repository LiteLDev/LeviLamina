#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace sim {

struct ContinuousLookAtPositionIntent {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3 mPosition;
    bool        mStopOnMove;
    // NOLINTEND
};

} // namespace sim
