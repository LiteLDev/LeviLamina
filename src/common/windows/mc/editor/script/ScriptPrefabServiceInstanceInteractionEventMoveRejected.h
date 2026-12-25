#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptPrefabServiceInstanceInteractionEventMoveRejected {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk8601f8;
    ::ll::UntypedStorage<4, 12> mUnke8b83d;
    ::ll::UntypedStorage<8, 24> mUnkfa27d7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool
    operator==(::Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEventMoveRejected const& rhs) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabServiceInstanceInteractionEventMoveRejected&
    operator=(ScriptPrefabServiceInstanceInteractionEventMoveRejected const&);
    ScriptPrefabServiceInstanceInteractionEventMoveRejected();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
