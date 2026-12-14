#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class InventoryAction;
class ItemReleaseInventoryTransaction;
#endif
class ItemStack;
#if defined(LL_PLAT_A)
class ItemUseInventoryTransaction;
class ItemUseOnActorInventoryTransaction;
#endif
class Player;
// clang-format on

namespace TransactionOffhandUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void setOrClearItem(::HandSlot handSlot, ::ItemStack const& item, ::Player& player);
#endif

#if defined(LL_PLAT_A)
MCNAPI void setOrClearItem(::HandSlot const handSlot, ::ItemStack const& item, ::Player& player);

MCNAPI ::InventoryAction createInventoryAction(
    ::HandSlot const   handSlot,
    int const          inventorySlot,
    ::ItemStack const& oldItem,
    ::ItemStack const& newItem
);

MCNAPI void
setTransactionSlot(::HandSlot const handSlot, ::Player const& player, ::ItemReleaseInventoryTransaction& transaction);

MCNAPI void
setTransactionSlot(::HandSlot const handSlot, ::Player const& player, ::ItemUseInventoryTransaction& transaction);

MCNAPI void setTransactionSlot(
    ::HandSlot const                      handSlot,
    ::Player const&                       player,
    ::ItemUseOnActorInventoryTransaction& transaction
);
#endif
// NOLINTEND

} // namespace TransactionOffhandUtils
