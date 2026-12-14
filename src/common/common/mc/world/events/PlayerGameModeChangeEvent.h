#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/level/GameType.h"

struct PlayerGameModeChangeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef mPlayer;
    ::GameType      mFromGameMode;
    ::GameType      mToGameMode;
    // NOLINTEND
};
