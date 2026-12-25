#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20 {

struct OnEquipmentChangedSlotEntryDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::EquipmentSlot mSlot;
    ::std::string                        mOnEquip;
    ::std::string                        mOnUnequip;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI OnEquipmentChangedSlotEntryDescriptor(::SharedTypes::v1_26_20::OnEquipmentChangedSlotEntryDescriptor const&);

    MCNAPI ::SharedTypes::v1_26_20::OnEquipmentChangedSlotEntryDescriptor&
    operator=(::SharedTypes::v1_26_20::OnEquipmentChangedSlotEntryDescriptor&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_20::OnEquipmentChangedSlotEntryDescriptor const&) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnEquipmentChangedSlotEntryDescriptor& operator=(OnEquipmentChangedSlotEntryDescriptor const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::OnEquipmentChangedSlotEntryDescriptor const&);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20
