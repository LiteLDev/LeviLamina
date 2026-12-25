#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cereal::internal {

struct InputConstraintData {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mMaxLength;
    uint64 mMinLength;
    // NOLINTEND
};

} // namespace cereal::internal
