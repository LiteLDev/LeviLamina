#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptMeshPlacementBlockMapping {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk5263bc;
    ::ll::UntypedStorage<8, 32> mUnk5b8ec8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptMeshPlacementBlockMapping(::Editor::ScriptModule::ScriptMeshPlacementBlockMapping const&);

    MCNAPI ::Editor::ScriptModule::ScriptMeshPlacementBlockMapping&
    operator=(::Editor::ScriptModule::ScriptMeshPlacementBlockMapping&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMeshPlacementBlockMapping& operator=(ScriptMeshPlacementBlockMapping const&);
    ScriptMeshPlacementBlockMapping();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptMeshPlacementBlockMapping const&);
    // NOLINTEND
};

} // namespace Editor::ScriptModule
