#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PredictedMovementSystem {

struct SystemUniforms {
public:
    // member variables
    // NOLINTBEGIN
    bool                                    mEnableMovementPredictionLogging;
    ::std::chrono::steady_clock::time_point mNow;
    // NOLINTEND
};

} // namespace PredictedMovementSystem
