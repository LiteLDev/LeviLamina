#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptMeshColorEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkfedea4;
    ::ll::UntypedStorage<8, 24> mUnkccad1d;
    ::ll::UntypedStorage<4, 4>  mUnkdd86ab;
    ::ll::UntypedStorage<8, 32> mUnkf560fa;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptMeshColorEntry(::Editor::ScriptModule::ScriptMeshColorEntry const&);

    MCNAPI ~ScriptMeshColorEntry();

    MCNAPI ::Editor::ScriptModule::ScriptMeshColorEntry& operator=(::Editor::ScriptModule::ScriptMeshColorEntry&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMeshColorEntry& operator=(ScriptMeshColorEntry const&);
    ScriptMeshColorEntry();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptMeshColorEntry const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
