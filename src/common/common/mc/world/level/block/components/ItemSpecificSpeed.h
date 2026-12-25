#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemDescriptor.h"

struct ItemSpecificSpeed {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemDescriptor mItem;
    float            mBlockDestroySpeed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemSpecificSpeed() = default;

    ItemSpecificSpeed(::ItemDescriptor, float);
    // NOLINTEND
};
