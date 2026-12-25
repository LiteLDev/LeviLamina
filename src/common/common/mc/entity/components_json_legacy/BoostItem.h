#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemDescriptor.h"

struct BoostItem {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemDescriptor mItemDescriptor;
    ::ItemDescriptor mReplacementItemDescriptor;
    int              mDamageAmount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void setReplacementItemDescriptor(::ItemDescriptor const& replacementItemDescriptor);
    // NOLINTEND
};
