#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Cursor { struct Ray; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptCursorRay {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>  mUnkd7f455;
    ::ll::UntypedStorage<4, 12> mUnka8fc89;
    ::ll::UntypedStorage<4, 12> mUnk49fa90;
    ::ll::UntypedStorage<1, 1>  mUnkeeedbd;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptCursorRay() = default;

    ScriptCursorRay(::Editor::ScriptModule::ScriptCursorRay const&) = default;

    ScriptCursorRay(::Editor::ScriptModule::ScriptCursorRay&&) = default;

    explicit ScriptCursorRay(::Editor::Cursor::Ray const&);

    ~ScriptCursorRay() = default;

    ::Editor::ScriptModule::ScriptCursorRay& operator=(::Editor::ScriptModule::ScriptCursorRay const&) = default;

    ::Editor::ScriptModule::ScriptCursorRay& operator=(::Editor::ScriptModule::ScriptCursorRay&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
