#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TeleportToOwnerParameters {
public:
    // member variables
    // NOLINTBEGIN
    int  mMinTargetRadius;
    int  mMaxTargetRadius;
    bool mRandomizeAndCheckForClearance;
    // NOLINTEND
};
