#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace sim {

struct MoveInDirectionIntent {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3 mTarget;
    bool        mAbsoluteSpace;
    // NOLINTEND
};

} // namespace sim
