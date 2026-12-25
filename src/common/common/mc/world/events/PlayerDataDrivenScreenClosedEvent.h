#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/ui/DataDrivenScreenClosedReason.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct PlayerDataDrivenScreenClosedEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext>     mPlayer;
    uint                           mFormId;
    ::DataDrivenScreenClosedReason mCloseReason;
    // NOLINTEND
};
