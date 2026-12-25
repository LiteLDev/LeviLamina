#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/input/ScriptingInputButton.h"
#include "mc/input/ScriptingInputButtonState.h"

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptInputEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptingInputButton      mInputButton;
    ::ScriptingInputButtonState mNewState;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptInputEventFilterData(::ScriptingInputButton, ::ScriptingInputButtonState);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptInputEventFilterData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
