#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Settings { class Audio; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EnumBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptSettingsAudio {
public:
    // ScriptSettingsAudio inner types define
    using PropertyMap = ::std::unordered_map<::std::string, ::std::optional<::std::variant<float, bool>>>;

    using PropertyValueTypes = ::std::variant<float, bool>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk527337;
    ::ll::UntypedStorage<8, 16> mUnk3bd50e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptSettingsAudio(::Editor::ScriptModule::ScriptSettingsAudio&&) = default;

    ScriptSettingsAudio(::Editor::Settings::Audio*, ::Scripting::WeakLifetimeScope const&);

    ~ScriptSettingsAudio() = default;

    ::Editor::ScriptModule::ScriptSettingsAudio& operator=(::Editor::ScriptModule::ScriptSettingsAudio&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSettingsAudio& operator=(ScriptSettingsAudio const&);
    ScriptSettingsAudio();
    ScriptSettingsAudio(ScriptSettingsAudio const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();

    MCNAPI static ::Scripting::EnumBinding bindScriptPropsEnum();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
