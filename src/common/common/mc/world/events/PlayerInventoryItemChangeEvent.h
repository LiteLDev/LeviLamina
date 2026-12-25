#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/item/ItemStack.h"

struct PlayerInventoryItemChangeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef mPlayer;
    ::ItemStack     mPreviousItem;
    ::ItemStack     mNewItem;
    int             mSlotNumber;
    bool            mIsQuantityChangedOnly;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerInventoryItemChangeEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
