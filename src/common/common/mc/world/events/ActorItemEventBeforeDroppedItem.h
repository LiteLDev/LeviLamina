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

struct ActorItemEventBeforeDroppedItem {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext>             mActor;
    ::std::shared_ptr<::ActorDamageSource> mSource;
    ::std::vector<::ItemStack>             mItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ActorItemEventBeforeDroppedItem();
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
