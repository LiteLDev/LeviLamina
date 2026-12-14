#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptTickEvent {
public:
    // member variables
    // NOLINTBEGIN
    int   mCurrentTick;
    float mDeltaTime;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptTickEvent(int, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTickEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindV010();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
