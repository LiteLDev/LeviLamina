#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Settings { class Speed; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EnumBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptSettingsSpeed {
public:
    // ScriptSettingsSpeed inner types define
    using PropertyMap = ::std::unordered_map<::std::string, ::std::optional<::std::variant<float>>>;

    using PropertyValueTypes = ::std::variant<float>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkbd4da5;
    ::ll::UntypedStorage<8, 16> mUnk886bda;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptSettingsSpeed(::Editor::ScriptModule::ScriptSettingsSpeed&&) = default;

    ScriptSettingsSpeed(::Editor::Settings::Speed*, ::Scripting::WeakLifetimeScope const&);

    ~ScriptSettingsSpeed() = default;

    ::Editor::ScriptModule::ScriptSettingsSpeed& operator=(::Editor::ScriptModule::ScriptSettingsSpeed&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSettingsSpeed& operator=(ScriptSettingsSpeed const&);
    ScriptSettingsSpeed();
    ScriptSettingsSpeed(ScriptSettingsSpeed const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();

    MCNAPI static ::Scripting::EnumBinding bindScriptPropsEnum();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
