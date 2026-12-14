#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptIBlockPaletteItem; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptBlockPaletteSelectedItemChangeAfterEvent {
public:
    // ScriptBlockPaletteSelectedItemChangeAfterEvent inner types define
    using ScriptBlockPaletteItem =
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptIBlockPaletteItem>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk37fcd6;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptBlockPaletteSelectedItemChangeAfterEvent(
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptIBlockPaletteItem> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockPaletteSelectedItemChangeAfterEvent& operator=(ScriptBlockPaletteSelectedItemChangeAfterEvent const&);
    ScriptBlockPaletteSelectedItemChangeAfterEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
