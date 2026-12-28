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
MCNAPI void setOrClearItem(::HandSlot handSlot, ::ItemStack const& item, ::Player& player);

#if defined(LL_PLAT_A)
MCNAPI ::InventoryAction
createInventoryAction(::HandSlot handSlot, int inventorySlot, ::ItemStack const& oldItem, ::ItemStack const& newItem);

MCNAPI void
setTransactionSlot(::HandSlot handSlot, ::Player const& player, ::ItemReleaseInventoryTransaction& transaction);

MCNAPI void setTransactionSlot(::HandSlot handSlot, ::Player const& player, ::ItemUseInventoryTransaction& transaction);

MCNAPI void
setTransactionSlot(::HandSlot handSlot, ::Player const& player, ::ItemUseOnActorInventoryTransaction& transaction);
#endif
// NOLINTEND

} // namespace TransactionOffhandUtils
