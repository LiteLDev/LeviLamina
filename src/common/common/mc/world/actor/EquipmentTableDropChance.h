#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/SlotWithDropChance.h"

struct EquipmentTableDropChance {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::SlotWithDropChance mSlot;
    float                                     mDropChance;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EquipmentTableDropChance(::SharedTypes::Legacy::SlotWithDropChance slot, float dropChance);
#endif

    MCNAPI void setSlotFromEquipmentSlotName(::std::string const& equipmentSlotName);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EquipmentTableDropChance() = default;

#if !defined(LL_PLAT_A)
    EquipmentTableDropChance(::SharedTypes::Legacy::SlotWithDropChance slot, float dropChance);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::Legacy::SlotWithDropChance slot, float dropChance);
#endif
    // NOLINTEND
};
