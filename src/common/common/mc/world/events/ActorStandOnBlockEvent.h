#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockType;
class EntityContext;
// clang-format on

struct ActorStandOnBlockEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext> const mActor;
    ::BlockType const* const         mBlock;
    ::BlockPos const                 mPos;
    // NOLINTEND
};
