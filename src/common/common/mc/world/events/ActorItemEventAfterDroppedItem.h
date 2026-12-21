#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class ActorDamageSource;
class EntityContext;
class ItemStack;
// clang-format on

struct ActorItemEventAfterDroppedItem {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext>                mActor;
    ::std::shared_ptr<::ActorDamageSource>    mSource;
    ::std::vector<::ItemStack>                mItems;
    ::std::vector<::WeakRef<::EntityContext>> mItemActors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorItemEventAfterDroppedItem(::ActorItemEventAfterDroppedItem const&);

    MCNAPI ~ActorItemEventAfterDroppedItem();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorItemEventAfterDroppedItem& operator=(ActorItemEventAfterDroppedItem const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ActorItemEventAfterDroppedItem const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
