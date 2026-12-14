#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"

// auto generated forward declare list
// clang-format off
class BlockSourceHandle;
class EntityContext;
// clang-format on

struct BlockPatternEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier const            mEntityType;
    ::Vec3 const                                 mPos;
    ::WeakRef<::EntityContext> const             mEntity;
    ::std::shared_ptr<::BlockSourceHandle> const mBlockSourceHandle;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockPatternEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
