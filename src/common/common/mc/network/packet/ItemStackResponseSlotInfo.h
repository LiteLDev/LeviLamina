#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/safety/RedactableString.h"
#include "mc/world/inventory/network/TypedServerNetId.h"

// auto generated forward declare list
// clang-format off
struct ItemStackNetIdTag;
// clang-format on

struct ItemStackResponseSlotInfo {
public:
    // member variables
    // NOLINTBEGIN
    uchar                               mRequestedSlot;
    uchar                               mSlot;
    uchar                               mAmount;
    ::ItemStackNetId                    mItemStackNetId;
    ::Bedrock::Safety::RedactableString mCustomName;
    short                               mDurabilityCorrection;
    // NOLINTEND
};
