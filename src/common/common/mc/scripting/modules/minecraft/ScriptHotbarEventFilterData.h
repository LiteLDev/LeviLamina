#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptHotbarEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    int mSlot;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptHotbarEventFilterData(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptHotbarEventFilterData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
