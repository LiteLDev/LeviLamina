#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/item/ItemStack.h"

struct PlayerHotbarSelectedSlotChangeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef mPlayer;
    int             mPreviousSlotSelected;
    int             mNewSlotSelected;
    ::ItemStack     mItem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PlayerHotbarSelectedSlotChangeEvent();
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
