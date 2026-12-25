#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Cursor { struct CursorState; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptCursorProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkb86227;
    ::ll::UntypedStorage<8, 32> mUnk7660d9;
    ::ll::UntypedStorage<4, 8>  mUnk2e8896;
    ::ll::UntypedStorage<4, 8>  mUnk73ec73;
    ::ll::UntypedStorage<1, 2>  mUnkd9715c;
    ::ll::UntypedStorage<4, 8>  mUnk3efbef;
    ::ll::UntypedStorage<1, 2>  mUnkf81259;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptCursorProperties() = default;

    ScriptCursorProperties(::Editor::ScriptModule::ScriptCursorProperties const&) = default;

    ScriptCursorProperties(::Editor::ScriptModule::ScriptCursorProperties&&) = default;

    explicit ScriptCursorProperties(::Editor::Cursor::CursorState const&);

    ~ScriptCursorProperties() = default;

    ::Editor::ScriptModule::ScriptCursorProperties&
    operator=(::Editor::ScriptModule::ScriptCursorProperties const&) = default;

    ::Editor::ScriptModule::ScriptCursorProperties&
    operator=(::Editor::ScriptModule::ScriptCursorProperties&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();

    MCNAPI static ::Scripting::EnumBinding bindScriptEnumsControlMode();

    MCNAPI static ::Scripting::EnumBinding bindScriptEnumsTargetMode();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
