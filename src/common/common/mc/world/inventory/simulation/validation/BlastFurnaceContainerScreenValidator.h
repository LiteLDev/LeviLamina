#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/inventory/simulation/validation/ContainerScreenValidatorBase.h"
#endif
#include "mc/world/inventory/simulation/validation/FurnaceContainerScreenValidator.h"

class BlastFurnaceContainerScreenValidator : public ::FurnaceContainerScreenValidator {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlastFurnaceContainerScreenValidator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BlastFurnaceContainerScreenValidator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
