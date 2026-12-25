#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptLogProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnkb92af8;
    ::ll::UntypedStorage<8, 24> mUnk29ee83;
    ::ll::UntypedStorage<1, 2>  mUnk5d7725;
    ::ll::UntypedStorage<8, 80> mUnk884881;
    ::ll::UntypedStorage<1, 2>  mUnk4450de;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptLogProperties(::Editor::ScriptModule::ScriptLogProperties const&);

    MCNAPI ScriptLogProperties(::Editor::ScriptModule::ScriptLogProperties&&);

    MCNAPI ~ScriptLogProperties();

    MCNAPI ::Editor::ScriptModule::ScriptLogProperties& operator=(::Editor::ScriptModule::ScriptLogProperties const&);

    MCNAPI ::Editor::ScriptModule::ScriptLogProperties& operator=(::Editor::ScriptModule::ScriptLogProperties&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptLogProperties() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();

    MCNAPI static ::Scripting::EnumBinding bindScriptLogChannel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptLogProperties const&);

    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptLogProperties&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
