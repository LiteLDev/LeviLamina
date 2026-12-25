#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/filters/EquipmentLocation.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
class Mob;
// clang-format on

namespace ActorFilterUtility {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::ItemStack const*>
getItemsInEquipmentSlots(::Mob const& mob, ::EquipmentLocation equipmentSlot, ::HandSlot handSlot);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::ItemStack const*>
getItemsInEquipmentSlots(::Mob const& mob, ::EquipmentLocation const equipmentSlot, ::HandSlot const handSlot);
#endif
// NOLINTEND

} // namespace ActorFilterUtility
