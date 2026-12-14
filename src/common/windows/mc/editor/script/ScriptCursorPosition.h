#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Cursor { struct Position; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptCursorPosition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk6c6b64;
    ::ll::UntypedStorage<1, 1>  mUnk1cb614;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptCursorPosition() = default;

    ScriptCursorPosition(::Editor::ScriptModule::ScriptCursorPosition const&) = default;

    ScriptCursorPosition(::Editor::ScriptModule::ScriptCursorPosition&&) = default;

    explicit ScriptCursorPosition(::Editor::Cursor::Position const&);

    ~ScriptCursorPosition() = default;

    ::Editor::ScriptModule::ScriptCursorPosition&
    operator=(::Editor::ScriptModule::ScriptCursorPosition const&) = default;

    ::Editor::ScriptModule::ScriptCursorPosition& operator=(::Editor::ScriptModule::ScriptCursorPosition&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
