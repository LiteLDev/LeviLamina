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
    MCNAPI void onEquipItemPickedUp(::ItemStack item, int countToPickup);

#if defined(LL_PLAT_A)
    MCNAPI ~EquipItemComponent();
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
