#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/simulation/ContainerValidationSlotData.h"
#include "mc/world/item/ItemStack.h"

struct CursorDragDeferredSlot {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerValidationSlotData mSlotData;
    ::ItemStack                   mItem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~CursorDragDeferredSlot();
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
