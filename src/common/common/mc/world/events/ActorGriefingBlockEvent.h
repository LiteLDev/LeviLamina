#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockSourceHandle;
class EntityContext;
// clang-format on

struct ActorGriefingBlockEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext>             mActorContext;
    ::gsl::not_null<::Block const*>        mBlock;
    ::Vec3                                 mPos;
    ::std::shared_ptr<::BlockSourceHandle> mBlockSourceHandle;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ActorGriefingBlockEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
