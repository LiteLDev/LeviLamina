#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct PlayerShootArrowEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext> mPlayer;
    ::WeakRef<::EntityContext> mArrow;
    ::ItemStack                mWeaponItem;
    ::ItemStack                mArrowItem;
    // NOLINTEND

public:
    // prevent constructor by default
    PlayerShootArrowEvent& operator=(PlayerShootArrowEvent const&) = default;
    PlayerShootArrowEvent()                                        = default;

public:
    PlayerShootArrowEvent(
        WeakRef<EntityContext> const& player,
        WeakRef<EntityContext> const& arrow,
        ItemStack const&              weaponItem,
        ItemStack const&              arrowItem
    )
    : mPlayer(player),
      mArrow(arrow),
      mWeaponItem(weaponItem),
      mArrowItem(arrowItem) {}

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerShootArrowEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
