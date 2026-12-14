#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"

struct PlayerInventorySlotData {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerID mContainerId;
    int           mSlot;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerInventorySlotData(int, ::ContainerID);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerInventorySlotData();
    // NOLINTEND
};
