#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/simulation/ContainerValidationOperationType.h"
#include "mc/world/inventory/simulation/ContainerValidationSlotData.h"
#include "mc/world/item/ItemStack.h"

struct ContainerValidationOperation {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerValidationOperationType mType;
    ::ContainerValidationSlotData      mSlotData;
    int                                mAmount;
    ::ItemStack                        mStack;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ContainerValidationOperation(
        ::ContainerValidationOperationType   type,
        ::ContainerValidationSlotData const& slotData,
        int                                  amount,
        ::ItemStack const&                   stack
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerValidationOperation() = default;

#if defined(LL_PLAT_C)
    ContainerValidationOperation(
        ::ContainerValidationOperationType   type,
        ::ContainerValidationSlotData const& slotData,
        int                                  amount,
        ::ItemStack const&                   stack
    );
#endif

#if defined(LL_PLAT_A)
    ContainerValidationOperation(
        ::ContainerValidationOperationType const type,
        ::ContainerValidationSlotData const&     slotData,
        int const                                amount,
        ::ItemStack const&                       stack
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::ContainerValidationOperationType   type,
        ::ContainerValidationSlotData const& slotData,
        int                                  amount,
        ::ItemStack const&                   stack
    );
#endif
    // NOLINTEND
};
