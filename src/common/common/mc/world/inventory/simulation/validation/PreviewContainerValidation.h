#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/simulation/validation/ContainerValidationBase.h"

// auto generated forward declare list
// clang-format off
class Container;
class ContainerScreenContext;
class ItemStackBase;
// clang-format on

class PreviewContainerValidation : public ::ContainerValidationBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PreviewContainerValidation() /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool isItemAllowedInSlot(
        ::ContainerScreenContext const& screenContext,
        int                             slot,
        ::ItemStackBase const&          item,
        int                             amount,
        bool
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool isItemAllowedInSlot(
        ::ContainerScreenContext const& screenContext,
        int const                       slot,
        ::ItemStackBase const&          item,
        int const                       amount,
        bool
    ) const /*override*/;
#endif

    virtual int getAllowedAddCount(::ContainerScreenContext const&, ::ItemStackBase const&) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool
    isValidSlotForContainer(::ContainerScreenContext const& screenContext, ::Container const& container, int slot) const
        /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool isValidSlotForContainer(
        ::ContainerScreenContext const& screenContext,
        ::Container const&              container,
        int const                       slot
    ) const /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PreviewContainerValidation() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool $isItemAllowedInSlot(
        ::ContainerScreenContext const& screenContext,
        int                             slot,
        ::ItemStackBase const&          item,
        int                             amount,
        bool
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $isItemAllowedInSlot(
        ::ContainerScreenContext const& screenContext,
        int const                       slot,
        ::ItemStackBase const&          item,
        int const                       amount,
        bool
    ) const;
#endif

    MCNAPI int $getAllowedAddCount(::ContainerScreenContext const&, ::ItemStackBase const&) const;

#if !defined(LL_PLAT_A)
    MCNAPI bool $isValidSlotForContainer(
        ::ContainerScreenContext const& screenContext,
        ::Container const&              container,
        int                             slot
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $isValidSlotForContainer(
        ::ContainerScreenContext const& screenContext,
        ::Container const&              container,
        int const                       slot
    ) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
