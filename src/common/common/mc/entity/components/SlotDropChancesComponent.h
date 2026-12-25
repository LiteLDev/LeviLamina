#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/EquipmentTableDropChance.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
struct EquipmentTableDropChance;
// clang-format on

struct SlotDropChancesComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::EquipmentTableDropChance, 6> mDropChances;
    float                                       mDefaultChance;
    float                                       mDefaultChanceForInvalidSlots;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI void readAdditionalSaveData(::CompoundTag const& tag);
    // NOLINTEND
};
