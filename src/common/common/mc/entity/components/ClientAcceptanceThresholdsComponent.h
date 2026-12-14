#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/ClientAcceptanceConfig.h"

struct ClientAcceptanceThresholdsComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ClientAcceptanceConfig mStrictThreshold;
    ::ClientAcceptanceConfig mPermissiveThreshold;
    float                    mCurrentCooldown;
    uchar                    mCurrentServerInitiatedMotionCooldown;
    uchar                    mMaxServerInitiatedMotionCooldown;
    // NOLINTEND
};
