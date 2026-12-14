#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#if defined(LL_PLAT_A)
#include "mc/world/item/ItemStackBase.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class CommandIntegerRange;
#if defined(LL_PLAT_A)
class ItemInstance;
#endif
class ItemStack;
class SimpleContainer;
// clang-format on

namespace ActorInventoryUtils {

// functions
// NOLINTBEGIN
MCNAPI void forEachItemOnActor(::Actor const& actor, ::std::function<void(::ItemStack const&)> callback);

MCNAPI void forEachItemOnActor(
    ::Actor const&                            actor,
    ::SharedTypes::Legacy::EquipmentSlot      equipmentSlot,
    ::CommandIntegerRange const&              slot,
    ::std::function<void(::ItemStack const&)> callback
);

MCNAPI void forEachItemOnActorHotbar(
    ::Actor const&                            actor,
    ::CommandIntegerRange const&              slot,
    ::std::function<void(::ItemStack const&)> callback
);

MCNAPI void forEachItemOnActorInventory(
    ::Actor const&                            actor,
    ::CommandIntegerRange const&              slot,
    ::std::function<void(::ItemStack const&)> callback
);

LL_PLATVAL_CA(MCAPI, MCNAPI) float getArmorCoverPercentage(::SimpleContainer const& armorContainer);

MCNAPI ::ItemStack const* getItem(::Actor const& actor, ::SharedTypes::Legacy::EquipmentSlot equipmentSlot, int slotId);

#if defined(LL_PLAT_A)
MCNAPI bool queryActorEquipmentSlotForItem(
    ::Actor const&                            actor,
    ::ItemInstance const&                     item,
    ::SharedTypes::Legacy::EquipmentSlot      equipmentSlot,
    ::CommandIntegerRange const&              slot,
    ::CommandIntegerRange const&              quantity,
    ::ItemStackBase::ComparisonOptions const& options
);

MCNAPI bool queryActorForItem(
    ::Actor const&                            actor,
    ::ItemInstance const&                     item,
    ::CommandIntegerRange const&              quantity,
    ::ItemStackBase::ComparisonOptions const& options
);
#endif
// NOLINTEND

} // namespace ActorInventoryUtils
