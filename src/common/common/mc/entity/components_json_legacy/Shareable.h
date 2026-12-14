#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemDescriptor.h"

struct Shareable {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemDescriptor itemDescriptor;
    int              wantAmount;
    int              surplusAmount;
    int              maxAmount;
    int              pickupLimit;
    int              craftIntoItem;
    int              craftIntoItemAux;
    int              itemPriority;
    bool             admire;
    bool             barter;
    bool             storedInInventory;
    bool             consumeItem;
    bool             pickupOnly;
    bool             singularPickup;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Shareable();
#endif

    MCNAPI void setCraftInto(::std::string const& name);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Shareable() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
