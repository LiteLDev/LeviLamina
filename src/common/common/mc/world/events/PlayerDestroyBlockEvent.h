#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class EntityContext;
// clang-format on

struct PlayerDestroyBlockEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext>      mPlayer;
    ::BlockPos                      mBlockPos;
    uchar                           mFace;
    ::gsl::not_null<::Block const*> mBlock;
    // NOLINTEND
};
