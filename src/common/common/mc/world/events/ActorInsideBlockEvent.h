#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSourceHandle;
class BlockType;
class EntityContext;
// clang-format on

struct ActorInsideBlockEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext> const             mActor;
    ::BlockType const* const                     mBlock;
    ::BlockPos const                             mPos;
    ::std::shared_ptr<::BlockSourceHandle> const mBlockSourceHandle;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ActorInsideBlockEvent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
