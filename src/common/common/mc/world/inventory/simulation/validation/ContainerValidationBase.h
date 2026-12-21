#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Container;
class ContainerScreenContext;
class ItemStackBase;
// clang-format on

class ContainerValidationBase {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ContainerValidationBase() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ContainerValidationBase();
#endif

#if !defined(LL_PLAT_A)
    virtual bool isValidSlotForContainer(
        ::ContainerScreenContext const& screenContext,
        ::Container const&              container,
        int                             slot
    ) const;
#endif

#if defined(LL_PLAT_A)
    virtual bool isValidSlotForContainer(
        ::ContainerScreenContext const& screenContext,
        ::Container const&              container,
        int const                       slot
    ) const;
#endif

#if !defined(LL_PLAT_A)
    virtual bool isItemAllowedInSlot(
        ::ContainerScreenContext const& screenContext,
        int                             slot,
        ::ItemStackBase const&          item,
        int                             amount,
        bool
    ) const;
#endif

#if defined(LL_PLAT_A)
    virtual bool isItemAllowedInSlot(
        ::ContainerScreenContext const& screenContext,
        int const                       slot,
        ::ItemStackBase const&          item,
        int const                       amount,
        bool
    ) const;
#endif

#if !defined(LL_PLAT_A)
    virtual int getAvailableSetCount(int slot, ::ItemStackBase const& item) const;
#endif

#if defined(LL_PLAT_A)
    virtual int getAvailableSetCount(int const slot, ::ItemStackBase const& item) const;
#endif

    virtual int
    getAllowedAddCount(::ContainerScreenContext const& screenContext, ::ItemStackBase const& itemInSlot) const;

    virtual bool
    isItemAllowedToRemove(::ContainerScreenContext const& screenContext, ::ItemStackBase const& item) const;

    virtual bool canItemMoveToContainer(::ItemStackBase const& item) const;

    virtual bool canDestroy(::ContainerScreenContext const& screenContext) const;

    virtual int getContainerOffset(::ContainerScreenContext const& screenContext) const;

    virtual int getContainerSize(::ContainerScreenContext const& screenContext, ::Container const& container) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerValidationBase() = default;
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

#if !defined(LL_PLAT_A)
    MCAPI int $getAvailableSetCount(int slot, ::ItemStackBase const& item) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $getAvailableSetCount(int const slot, ::ItemStackBase const& item) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int $getAllowedAddCount(::ContainerScreenContext const& screenContext, ::ItemStackBase const& itemInSlot) const;

    MCNAPI bool
    $isItemAllowedToRemove(::ContainerScreenContext const& screenContext, ::ItemStackBase const& item) const;

    MCNAPI bool $canItemMoveToContainer(::ItemStackBase const& item) const;

    MCNAPI bool $canDestroy(::ContainerScreenContext const& screenContext) const;

    MCNAPI int $getContainerOffset(::ContainerScreenContext const& screenContext) const;

    MCNAPI int $getContainerSize(::ContainerScreenContext const& screenContext, ::Container const& container) const;
    // NOLINTEND
};
