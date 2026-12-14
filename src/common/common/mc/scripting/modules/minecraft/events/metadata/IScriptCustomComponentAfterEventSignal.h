#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/events/IScriptAfterEventSignal.h"

namespace ScriptModuleMinecraft {

class IScriptCustomComponentAfterEventSignal : public ::ScriptModuleMinecraft::IScriptAfterEventSignal {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mEventType;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IScriptCustomComponentAfterEventSignal(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IScriptCustomComponentAfterEventSignal();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
