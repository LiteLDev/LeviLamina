#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/InventoryLayout.h"
#include "mc/world/inventory/InventoryLeftTabIndex.h"
#include "mc/world/inventory/InventoryRightTabIndex.h"

struct InventoryOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::InventoryLeftTabIndex  mLeftInventoryTab;
    ::InventoryRightTabIndex mRightInventoryTab;
    bool                     mFiltering;
    ::InventoryLayout        mLayoutInv;
    ::InventoryLayout        mLayoutCraft;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InventoryOptions() = default;

    InventoryOptions(::InventoryLeftTabIndex, ::InventoryRightTabIndex, bool, ::InventoryLayout, ::InventoryLayout);
    // NOLINTEND
};
