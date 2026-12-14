#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/EasingType.h"
#include "mc/deps/core/math/Vec3.h"

namespace SharedTypes::v1_26_0 {

struct CameraSplineRotationKeyFrame {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                        mRotation;
    float                         mTimeSeconds;
    ::std::optional<::EasingType> mEasingType;
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_0
