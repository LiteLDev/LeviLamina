#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/SlotData.h"
#include "mc/world/inventory/simulation/ContainerValidationSlotData.h"

struct ContainerSplitControl {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerValidationSlotData containerSlot;
    ::SlotData                    slot;
    int                           addedCount;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerSplitControl(::ContainerValidationSlotData const&, int);

    ContainerSplitControl(::SlotData const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerSplitControl();
    // NOLINTEND
};
