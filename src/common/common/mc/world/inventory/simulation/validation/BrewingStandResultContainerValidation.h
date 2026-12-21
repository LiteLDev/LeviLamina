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

class BrewingStandResultContainerValidation : public ::ContainerValidationBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BrewingStandResultContainerValidation() /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool isItemAllowedInSlot(::ContainerScreenContext const&, int, ::ItemStackBase const& item, int, bool) const
        /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool
    isItemAllowedInSlot(::ContainerScreenContext const&, int const, ::ItemStackBase const& item, int const, bool) const
        /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual int getAvailableSetCount(int slot, ::ItemStackBase const& item) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual int getAvailableSetCount(int const slot, ::ItemStackBase const& item) const /*override*/;
#endif

    virtual int getAllowedAddCount(::ContainerScreenContext const&, ::ItemStackBase const&) const /*override*/;

    virtual int getContainerOffset(::ContainerScreenContext const& screenContext) const /*override*/;

    virtual int getContainerSize(::ContainerScreenContext const& screenContext, ::Container const& container) const
        /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BrewingStandResultContainerValidation() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI bool $isItemAllowedInSlot(::ContainerScreenContext const&, int, ::ItemStackBase const& item, int, bool) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $isItemAllowedInSlot(
        ::ContainerScreenContext const&,
        int const,
        ::ItemStackBase const& item,
        int const,
        bool
    ) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI int $getAvailableSetCount(int slot, ::ItemStackBase const& item) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $getAvailableSetCount(int const slot, ::ItemStackBase const& item) const;
#endif

    MCNAPI int $getAllowedAddCount(::ContainerScreenContext const&, ::ItemStackBase const&) const;

    MCNAPI int $getContainerOffset(::ContainerScreenContext const& screenContext) const;

    MCNAPI int $getContainerSize(::ContainerScreenContext const& screenContext, ::Container const& container) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
