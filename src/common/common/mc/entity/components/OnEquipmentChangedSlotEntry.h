#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct OnEquipmentChangedSlotEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnkf1428c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk490816;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3f3562;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnEquipmentChangedSlotEntry& operator=(OnEquipmentChangedSlotEntry const&);
    OnEquipmentChangedSlotEntry();
#endif
    // NOLINTEND
};
