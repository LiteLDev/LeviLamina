#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/editor/logging/LogLevel.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct LocalizationEntry; }
namespace Editor::ScriptModule { class ScriptLogProperties; }
namespace Editor::Services { class LoggingServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptLoggingService : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptLoggingService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk5c3925;
    ::ll::UntypedStorage<8, 8>  mUnk56d78f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> _logMessage(
        ::Editor::LogLevel                                           level,
        ::std::variant<::std::string, ::Editor::LocalizationEntry>   message,
        ::std::optional<::Editor::ScriptModule::ScriptLogProperties> logProps
    );

    MCNAPI ::Scripting::Result_deprecated<void> debug(
        ::std::variant<::std::string, ::Editor::LocalizationEntry>   message,
        ::std::optional<::Editor::ScriptModule::ScriptLogProperties> logProps
    );

    MCNAPI ::Scripting::Result_deprecated<void> error(
        ::std::variant<::std::string, ::Editor::LocalizationEntry>   message,
        ::std::optional<::Editor::ScriptModule::ScriptLogProperties> logProps
    );

    MCNAPI ::Scripting::Result_deprecated<void> info(
        ::std::variant<::std::string, ::Editor::LocalizationEntry>   message,
        ::std::optional<::Editor::ScriptModule::ScriptLogProperties> logProps
    );

    MCNAPI ::Scripting::Result_deprecated<void> warning(
        ::std::variant<::std::string, ::Editor::LocalizationEntry>   message,
        ::std::optional<::Editor::ScriptModule::ScriptLogProperties> logProps
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptLoggingService(::Editor::ScriptModule::ScriptLoggingService&&) = default;

    ScriptLoggingService(::Editor::Services::LoggingServiceProvider*, ::Scripting::WeakLifetimeScope const&);

    ~ScriptLoggingService() = default;

    ::Editor::ScriptModule::ScriptLoggingService& operator=(::Editor::ScriptModule::ScriptLoggingService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptLoggingService& operator=(ScriptLoggingService const&);
    ScriptLoggingService();
    ScriptLoggingService(ScriptLoggingService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
