#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

struct ViewportInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec2 size;
    ::glm::vec2 offset;
    float       minDepth;
    float       maxDepth;
    // NOLINTEND
};

} // namespace mce
