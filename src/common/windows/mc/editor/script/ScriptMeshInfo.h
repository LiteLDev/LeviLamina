#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptMeshInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk5945fa;
    ::ll::UntypedStorage<8, 32> mUnkc5dfa8;
    ::ll::UntypedStorage<4, 4>  mUnkc4e157;
    ::ll::UntypedStorage<4, 4>  mUnk543d96;
    ::ll::UntypedStorage<8, 24> mUnkc9980e;
    ::ll::UntypedStorage<4, 12> mUnk261f55;
    ::ll::UntypedStorage<4, 12> mUnkced216;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptMeshInfo(::Editor::ScriptModule::ScriptMeshInfo const&);

    MCNAPI ~ScriptMeshInfo();

    MCNAPI ::Editor::ScriptModule::ScriptMeshInfo& operator=(::Editor::ScriptModule::ScriptMeshInfo&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMeshInfo& operator=(ScriptMeshInfo const&);
    ScriptMeshInfo();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptMeshInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
