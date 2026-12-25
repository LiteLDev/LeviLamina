#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptInputInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mPlayerData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptInputInfo(::ScriptModuleMinecraft::ScriptActorData const& playerData);

    MCNAPI void updatePlayerData(::ScriptModuleMinecraft::ScriptActorData const& playerData);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptInputInfo();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptActorData const& playerData);
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
