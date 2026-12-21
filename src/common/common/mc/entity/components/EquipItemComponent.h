#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemStack.h"

struct EquipItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStack mItemStack;
    bool        mHasItemToEquip;
    int         mCountToPickup;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EquipItemComponent();

    MCNAPI void onEquipItemPickedUp(::ItemStack item, int countToPickup);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
