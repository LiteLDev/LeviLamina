#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ActorInWallDetectionComponent {
public:
    // ActorInWallDetectionComponent inner types define
    enum class DetectionType : int {
        Default = 0,
        Shulker = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorInWallDetectionComponent::DetectionType mDetectionType;
    bool                                           mWasInWallLastTick;
    int                                            mTicksInWall;
    // NOLINTEND
};
