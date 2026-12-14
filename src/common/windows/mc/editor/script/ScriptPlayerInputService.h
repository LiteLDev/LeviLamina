#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { class ServerPlayerInputServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptPlayerInputService
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptPlayerInputService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2dad25;
    ::ll::UntypedStorage<8, 8>  mUnkffbdd7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    unregisterKeyBinding(::std::string const& contextId, ::std::string const& bindingId);

    MCNAPI ::Scripting::Result_deprecated<void>
    unregisterMouseBinding(::std::string const& contextId, ::std::string const& bindingId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerInputService(::Editor::ScriptModule::ScriptPlayerInputService&&) = default;

    ScriptPlayerInputService(
        ::Editor::Services::ServerPlayerInputServiceProvider*,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptPlayerInputService() = default;

    ::Editor::ScriptModule::ScriptPlayerInputService&
    operator=(::Editor::ScriptModule::ScriptPlayerInputService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerInputService& operator=(ScriptPlayerInputService const&);
    ScriptPlayerInputService();
    ScriptPlayerInputService(ScriptPlayerInputService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
