#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorType.h"

struct MovementCorrectionTelemetryComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorType          mActorType;
    ::std::vector<float> mDivergences;
    int                  mTickCount;
    // NOLINTEND
};
