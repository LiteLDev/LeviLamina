#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptPrefabServiceInstanceInteractionEventMoved {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkeedc76;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabServiceInstanceInteractionEventMoved&
    operator=(ScriptPrefabServiceInstanceInteractionEventMoved const&);
    ScriptPrefabServiceInstanceInteractionEventMoved();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
