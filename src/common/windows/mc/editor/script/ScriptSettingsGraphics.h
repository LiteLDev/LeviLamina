#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Settings { class Graphics; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EnumBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptSettingsGraphics {
public:
    // ScriptSettingsGraphics inner types define
    using PropertyMap = ::std::unordered_map<::std::string, ::std::optional<::std::variant<int, bool, ::std::string>>>;

    using PropertyValueTypes = ::std::variant<int, bool, ::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnka04f13;
    ::ll::UntypedStorage<8, 16> mUnk655da9;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptSettingsGraphics(::Editor::ScriptModule::ScriptSettingsGraphics&&) = default;

    ScriptSettingsGraphics(::Editor::Settings::Graphics*, ::Scripting::WeakLifetimeScope const&);

    ~ScriptSettingsGraphics() = default;

    ::Editor::ScriptModule::ScriptSettingsGraphics&
    operator=(::Editor::ScriptModule::ScriptSettingsGraphics&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSettingsGraphics& operator=(ScriptSettingsGraphics const&);
    ScriptSettingsGraphics();
    ScriptSettingsGraphics(ScriptSettingsGraphics const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();

    MCNAPI static ::Scripting::EnumBinding bindScriptPropsEnum();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
