#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace VanillaCamera {

struct CameraComfortMoveVRComponent {
public:
    // member variables
    // NOLINTBEGIN
    float mLinearYRemap;
    float mMaxLinearYRemap;
    float mStartYPos;
    float mAccumulatedDT;
    bool  mYMotionUp;
    // NOLINTEND
};

} // namespace VanillaCamera
