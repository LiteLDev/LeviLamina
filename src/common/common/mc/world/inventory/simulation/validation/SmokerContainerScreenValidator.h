#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/simulation/validation/ContainerScreenValidatorBase.h"
#include "mc/world/inventory/simulation/validation/FurnaceContainerScreenValidator.h"

class SmokerContainerScreenValidator : public ::FurnaceContainerScreenValidator {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SmokerContainerScreenValidator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SmokerContainerScreenValidator();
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
