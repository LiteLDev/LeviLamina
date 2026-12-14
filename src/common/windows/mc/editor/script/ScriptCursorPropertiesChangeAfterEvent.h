#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptCursorPosition; }
namespace Editor::ScriptModule { class ScriptCursorProperties; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptCursorPropertiesChangeAfterEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 96> mUnk41b5bd;
    ::ll::UntypedStorage<4, 20> mUnkb4a654;
    ::ll::UntypedStorage<8, 40> mUnkb8edc7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptCursorPropertiesChangeAfterEvent(
        ::Editor::ScriptModule::ScriptCursorProperties const&,
        ::std::optional<::Editor::ScriptModule::ScriptCursorPosition> const&,
        ::std::optional<::std::string> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCursorPropertiesChangeAfterEvent& operator=(ScriptCursorPropertiesChangeAfterEvent const&);
    ScriptCursorPropertiesChangeAfterEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
