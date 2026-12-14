#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/items/ScriptHeldItemOption.h"
#include "mc/world/actor/ActorSwingSource.h"

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptPlayerSwingEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptHeldItemOption mHeldItemOption;
    ::ActorSwingSource                            mSwingSource;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerSwingEventFilterData(::ScriptModuleMinecraft::ScriptHeldItemOption, ::ActorSwingSource);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerSwingEventFilterData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
