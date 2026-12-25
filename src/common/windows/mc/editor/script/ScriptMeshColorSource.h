#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptMeshColorSource {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk1f3988;
    ::ll::UntypedStorage<1, 1>  mUnkf11a82;
    ::ll::UntypedStorage<8, 32> mUnk754be0;
    ::ll::UntypedStorage<8, 24> mUnk7121e1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptMeshColorSource(::Editor::ScriptModule::ScriptMeshColorSource const&);

    MCNAPI ~ScriptMeshColorSource();

    MCNAPI ::Editor::ScriptModule::ScriptMeshColorSource& operator=(::Editor::ScriptModule::ScriptMeshColorSource&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMeshColorSource& operator=(ScriptMeshColorSource const&);
    ScriptMeshColorSource();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptMeshColorSource const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
