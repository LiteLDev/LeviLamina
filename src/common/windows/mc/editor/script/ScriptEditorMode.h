#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/Mode.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct EnumBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptEditorMode : public ::ll::IndirectReturn<ScriptEditorMode> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb9e9a6;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptEditorMode() = default;

    explicit ScriptEditorMode(::Editor::Mode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptEditorMode& operator=(ScriptEditorMode const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::EnumBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
