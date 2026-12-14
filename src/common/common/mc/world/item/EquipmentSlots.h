#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#include "mc/deps/shared_types/legacy/actor/SlotWithDropChance.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace EquipmentSlots {

// functions
// NOLINTBEGIN
MCNAPI ::SharedTypes::Legacy::ArmorSlot getArmorSlotForEntityArmorEquipmentSlot(::EntityContext const& entityContext);

MCNAPI ::SharedTypes::Legacy::EquipmentSlot nameToEquipmentSlot(::std::string const& slotName);

MCNAPI ::SharedTypes::Legacy::SlotWithDropChance nbtKeyToSlotWithDropChance(::std::string const& nbtKey);

#if defined(LL_PLAT_A)
MCNAPI bool equipmentSlotRequiresIndex(::SharedTypes::Legacy::EquipmentSlot slot);

MCNAPI char const* equipmentSlotToName(::SharedTypes::Legacy::EquipmentSlot const slot);

MCNAPI ::SharedTypes::Legacy::EquipmentSlot hashedNameToEquipmentSlot(uint64 const& slotName);

MCNAPI ::std::string slotWithDropChanceToNbtKey(::SharedTypes::Legacy::SlotWithDropChance const slot);
#endif
// NOLINTEND

} // namespace EquipmentSlots
