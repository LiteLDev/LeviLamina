#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
#if defined(LL_PLAT_A)
class Tag;
#endif
struct EquipmentTableDropChance;
// clang-format on

struct EquipmentTable {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                             mLootTableFilePath;
    ::std::vector<::EquipmentTableDropChance> mDropChancesPerSlot;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit EquipmentTable(::CompoundTag const& tag);

    MCNAPI explicit EquipmentTable(::std::string lootTable);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI EquipmentTable(::EquipmentTable const&);
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::EquipmentTable& operator=(::EquipmentTable&&);
#endif

    MCNAPI void readAdditionalSaveData(::CompoundTag const& tag);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EquipmentTable() = default;

#if !defined(LL_PLAT_A)
    explicit EquipmentTable(::CompoundTag const& tag);

    explicit EquipmentTable(::std::string lootTable);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EquipmentTable& operator=(EquipmentTable const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::EquipmentTableDropChance> _createDropChancesFromTag(::Tag const& tag);

    MCNAPI static ::std::unique_ptr<::CompoundTag>
    _createTagFromDropChances(::std::vector<::EquipmentTableDropChance> const& dropChances);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CompoundTag const& tag);

    MCNAPI void* $constructor(::std::string lootTable);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EquipmentTable const&);
#endif
    // NOLINTEND
};
