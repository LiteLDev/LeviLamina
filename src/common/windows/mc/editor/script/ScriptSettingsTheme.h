#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Settings { class Theme; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptSettingsTheme {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk949f51;
    ::ll::UntypedStorage<8, 16> mUnk95d94f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> deleteTheme(::std::string const& id);

    MCNAPI ::Scripting::Result_deprecated<void> setCurrentTheme(::std::string const& id);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptSettingsTheme(::Editor::ScriptModule::ScriptSettingsTheme&&) = default;

    ScriptSettingsTheme(::Editor::Settings::Theme*, ::Scripting::WeakLifetimeScope const&);

    ~ScriptSettingsTheme() = default;

    ::Editor::ScriptModule::ScriptSettingsTheme& operator=(::Editor::ScriptModule::ScriptSettingsTheme&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSettingsTheme& operator=(ScriptSettingsTheme const&);
    ScriptSettingsTheme();
    ScriptSettingsTheme(ScriptSettingsTheme const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();

    MCNAPI static ::Scripting::EnumBinding bindScriptPropsEnum();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
