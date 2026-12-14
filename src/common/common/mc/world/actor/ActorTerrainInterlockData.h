#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ActorTerrainInterlockData {
public:
    // ActorTerrainInterlockData inner types define
    enum class VisibilityState : uchar {
        InitialNotVisible            = 0,
        Visible                      = 1,
        DelayedDestructionNotVisible = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorTerrainInterlockData::VisibilityState mRenderVisibilityState;
    ::std::chrono::steady_clock::time_point      mCreationTime;
    bool                                         mHasBeenDelayedDeleted;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorTerrainInterlockData() = default;
    // NOLINTEND
};
