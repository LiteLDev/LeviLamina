#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/events/PlayerFormCloseReason.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct PlayerFormCloseEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext> mPlayer;
    uint                       mFormId;
    ::PlayerFormCloseReason    mFormCloseReason;
    // NOLINTEND
};
