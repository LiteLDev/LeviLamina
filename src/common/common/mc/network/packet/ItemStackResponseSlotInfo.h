#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/safety/RedactableString.h"

struct ItemStackResponseSlotInfo {
public:
    // member variables
    // NOLINTBEGIN
    uchar                               mRequestedSlot;
    uchar                               mSlot;
    uchar                               mAmount;
    ::ll::UntypedStorage<4, 4>          mItemStackNetId;
    ::Bedrock::Safety::RedactableString mCustomName;
    short                               mDurabilityCorrection;
    // NOLINTEND
};
