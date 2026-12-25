#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/transaction/InventorySource.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/item/NetworkItemStackDescriptor.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class BlockPalette;
#endif
// clang-format on

class InventoryAction {
public:
    // member variables
    // NOLINTBEGIN
    ::InventorySource            mSource;
    uint                         mSlot;
    ::NetworkItemStackDescriptor mFromItemDescriptor;
    ::NetworkItemStackDescriptor mToItemDescriptor;
    ::ItemStack                  mFromItem;
    ::ItemStack                  mToItem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InventoryAction();

    LL_PLATVAL_CA(MCAPI, MCNAPI) InventoryAction(::InventorySource source, uint slot, ::ItemStack const& fromItem, ::ItemStack const& toItem);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~InventoryAction();

#if !defined(LL_PLAT_A)
    MCNAPI ::InventoryAction& operator=(::InventoryAction const&);

    MCNAPI void postLoadItems(::BlockPalette& blockPalette, bool isClientSide);
#endif

#if defined(LL_PLAT_A)
    MCNAPI InventoryAction(::InventoryAction const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InventoryAction(::InventorySource, uint, ::NetworkItemStackDescriptor const&, ::NetworkItemStackDescriptor const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InventoryAction(InventoryAction const&);
#endif

#if defined(LL_PLAT_A)
    InventoryAction& operator=(InventoryAction const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::InventorySource source, uint slot, ::ItemStack const& fromItem, ::ItemStack const& toItem);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::InventoryAction const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
