#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DashActionComponent {
public:
    // member variables
    // NOLINTBEGIN
    uint  mCooldownTicks;
    float mHorizontalMomentum;
    float mVerticalMomentum;
    bool  mCanDashUnderwater;
    bool  mUsePassengerDirection;
    // NOLINTEND
};
