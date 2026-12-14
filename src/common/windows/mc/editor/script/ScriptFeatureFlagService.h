#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { class EditorFeatureFlagServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptFeatureFlagService
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptFeatureFlagService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf1b774;
    ::ll::UntypedStorage<8, 8>  mUnk94fdf2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<::std::string> getFlagCategory(::std::string const& name) const;

    MCNAPI ::Scripting::Result_deprecated<::std::string> getFlagDescription(::std::string const& name) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptFeatureFlagService(::Editor::ScriptModule::ScriptFeatureFlagService&&) = default;

    ScriptFeatureFlagService(
        ::Editor::Services::EditorFeatureFlagServiceProvider*,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptFeatureFlagService() = default;

    ::Editor::ScriptModule::ScriptFeatureFlagService&
    operator=(::Editor::ScriptModule::ScriptFeatureFlagService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptFeatureFlagService& operator=(ScriptFeatureFlagService const&);
    ScriptFeatureFlagService();
    ScriptFeatureFlagService(ScriptFeatureFlagService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();

    MCNAPI static ::Scripting::EnumBinding bindScriptFeatureFlagCategory();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
