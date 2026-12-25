#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorContainerAccessEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData                  mActorData;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mAccessSourceActorData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptActorContainerAccessEventFilterData(
        ::ScriptModuleMinecraft::EventFilters::ScriptActorContainerAccessEventFilterData const&
    );

    MCNAPI ~ScriptActorContainerAccessEventFilterData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorContainerAccessEventFilterData& operator=(ScriptActorContainerAccessEventFilterData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptActorContainerAccessEventFilterData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
