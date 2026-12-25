#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

struct PortalCooldownDurationComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mPortalBlockPos;
    int        mMaxPortalCooldownTicks;
    int        mCurrentPortalCooldownTicks;
    int        mInsidePortalTimeTicks;
    int        mMaxPortalWaitTime;
    // NOLINTEND
};
