#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/simulation/validation/ContainerValidationBase.h"
#if !defined(LL_PLAT_A)
#include "mc/world/item/ItemDescriptor.h"
#endif

// auto generated forward declare list
// clang-format off
class Container;
class ContainerScreenContext;
#if defined(LL_PLAT_A)
class ItemDescriptor;
#endif
class ItemStackBase;
// clang-format on

class HorseEquipContainerValidation : public ::ContainerValidationBase {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemDescriptor> mArmorAllowedItems;
    ::std::vector<::ItemDescriptor> mSaddleAllowedItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int getAvailableSetCount(int slot, ::ItemStackBase const& item) const /*override*/;

    virtual int getAllowedAddCount(::ContainerScreenContext const&, ::ItemStackBase const&) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool
    isItemAllowedInSlot(::ContainerScreenContext const&, int slot, ::ItemStackBase const& item, int amount, bool) const
        /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool isItemAllowedInSlot(
        ::ContainerScreenContext const&,
        int const              slot,
        ::ItemStackBase const& item,
        int const              amount,
        bool
    ) const /*override*/;
#endif

    virtual int getContainerSize(::ContainerScreenContext const& screenContext, ::Container const& container) const
        /*override*/;

    virtual ~HorseEquipContainerValidation() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit HorseEquipContainerValidation(::ContainerScreenContext const& screenContext);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HorseEquipContainerValidation();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ContainerScreenContext const& screenContext);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $getAvailableSetCount(int slot, ::ItemStackBase const& item) const;

    MCNAPI int $getAllowedAddCount(::ContainerScreenContext const&, ::ItemStackBase const&) const;

#if !defined(LL_PLAT_A)
    MCAPI bool $isItemAllowedInSlot(
        ::ContainerScreenContext const&,
        int                    slot,
        ::ItemStackBase const& item,
        int                    amount,
        bool
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $isItemAllowedInSlot(
        ::ContainerScreenContext const&,
        int const              slot,
        ::ItemStackBase const& item,
        int const              amount,
        bool
    ) const;
#endif

    MCNAPI int $getContainerSize(::ContainerScreenContext const& screenContext, ::Container const& container) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
