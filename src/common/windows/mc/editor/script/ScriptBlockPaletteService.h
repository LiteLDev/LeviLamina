#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptIBlockPaletteItem; }
namespace Editor::Services { class EditorBlockPaletteServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptBlockPaletteService
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptBlockPaletteService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkef1e8e;
    ::ll::UntypedStorage<8, 8>  mUnk1b2fb7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> removePalette(::std::string const& paletteId) const;

    MCNAPI ::Scripting::Result_deprecated<void> setPaletteItem(
        ::std::string const&                                                                  paletteId,
        int                                                                                   index,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptIBlockPaletteItem> item
    ) const;

    MCNAPI ::Scripting::Result_deprecated<void> setPrimaryPalette(::std::string const& paletteId) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBlockPaletteService(::Editor::ScriptModule::ScriptBlockPaletteService&&) = default;

    ScriptBlockPaletteService(
        ::Editor::Services::EditorBlockPaletteServiceProvider&,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptBlockPaletteService() = default;

    ::Editor::ScriptModule::ScriptBlockPaletteService&
    operator=(::Editor::ScriptModule::ScriptBlockPaletteService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockPaletteService& operator=(ScriptBlockPaletteService const&);
    ScriptBlockPaletteService();
    ScriptBlockPaletteService(ScriptBlockPaletteService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
