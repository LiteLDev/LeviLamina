#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/items/ScriptPlayerInventoryType.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptInventoryItemEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStack&                                       mItemStack;
    int                                                mSlot;
    bool                                               mIsQuantityChangedOnly;
    ::ScriptModuleMinecraft::ScriptPlayerInventoryType mPlayerInventoryType;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptInventoryItemEventFilterData(::ItemStack&, int, bool, ::ScriptModuleMinecraft::ScriptPlayerInventoryType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptInventoryItemEventFilterData& operator=(ScriptInventoryItemEventFilterData const&);
    ScriptInventoryItemEventFilterData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
