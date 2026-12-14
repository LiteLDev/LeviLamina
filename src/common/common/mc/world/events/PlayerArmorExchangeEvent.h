#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#include "mc/world/events/PlayerArmorExchangeEventTriggeredLocation.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct PlayerArmorExchangeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext>                  mPlayer;
    ::SharedTypes::Legacy::ArmorSlot            mArmorSlot;
    ::ItemStack                                 mOldItem;
    ::ItemStack                                 mItem;
    ::PlayerArmorExchangeEventTriggeredLocation mTriggeredLocation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerArmorExchangeEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
