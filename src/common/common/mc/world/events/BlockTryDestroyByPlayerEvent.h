#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class EntityContext;
// clang-format on

struct BlockTryDestroyByPlayerEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext> mPlayer;
    ::Block const&             mBlock;
    ::BlockPos const           mPos;
    ::ItemStack                mItemUsed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockTryDestroyByPlayerEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockTryDestroyByPlayerEvent& operator=(BlockTryDestroyByPlayerEvent const&);
    BlockTryDestroyByPlayerEvent();
    BlockTryDestroyByPlayerEvent(BlockTryDestroyByPlayerEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
