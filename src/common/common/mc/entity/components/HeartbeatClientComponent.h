#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/level/Tick.h"

struct HeartbeatClientComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::LevelSoundEvent mHeartbeatSoundEvent;
    uint                                   mHeartRateIntervalTicks;
    float                                  mHeartbeatPhaseRatio;
    bool                                   mStaleData;
    ::std::optional<::Tick>                mLastHeartbeatTick;
    // NOLINTEND
};
