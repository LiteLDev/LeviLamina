#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/Brightness.h"

namespace PointLighting::Detail {

struct TransitioningStaticLight {
public:
    // member variables
    // NOLINTBEGIN
    ::Brightness mCurrentEmission;
    ::Brightness mNextEmission;
    ::Brightness mTargetEmission;
    ::Brightness mBaseEmission;
    bool         mGated;
    // NOLINTEND
};

} // namespace PointLighting::Detail
