#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
#if defined(LL_PLAT_A)
class ItemDescriptor;
#endif
class ItemStack;
class UpdateEquipPacket;
struct SlotDescriptor;
// clang-format on

class EquippableComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SlotDescriptor> mSlots;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EquippableComponent(::EquippableComponent&& other);
#endif

    MCNAPI ::UpdateEquipPacket createDataPacket(::Actor& owner, ::ContainerID containerID) const;

    MCNAPI ::std::unique_ptr<::CompoundTag> createTag(::Actor& owner) const;

#if defined(LL_PLAT_A)
    MCNAPI int getSlotCount() const;

    MCNAPI bool hasSlotAllowedItems(int slotNumber) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool onItemChanged(::Actor& owner, uint64 slotIdx, ::ItemStack const& item) const;

    MCNAPI ::EquippableComponent& operator=(::EquippableComponent&& other);

#if !defined(LL_PLAT_S)
    MCNAPI void setDataFromPacket(::UpdateEquipPacket const& packet);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::ItemDescriptor> const* tryGetSlotAllowedItems(int slotNumber) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EquippableComponent() = default;

#if !defined(LL_PLAT_A)
    EquippableComponent(::EquippableComponent&& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EquippableComponent& operator=(EquippableComponent const&);
    EquippableComponent(EquippableComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EquippableComponent&& other);
#endif
    // NOLINTEND
};
