#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ItemSlotInfo {
public:
    // ItemSlotInfo inner types define
    enum class SlotType : uchar {
        Inventory = 0,
        Equipment = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                      mSlot;
    ::ItemSlotInfo::SlotType mSlotType;
    // NOLINTEND
};
