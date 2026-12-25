#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/shared/ScriptDebugCommand.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
#if defined(LL_PLAT_A)
class CommandRegistry;
#endif
class DebuggerDiagnosticsPublishToFile;
class IScriptDebugger;
#if defined(LL_PLAT_A)
struct ScriptSettings;
#endif
// clang-format on

class ServerScriptDebugCommand : public ::ScriptDebugCommand {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptDebugCommand::Mode              mMode;
    ::ScriptDebugCommand::DebuggerAction    mDebuggerAction;
    ::ScriptDebugCommand::ProfilerAction    mProfilerAction;
    ::ScriptDebugCommand::DiagnosticsAction mDiagnosticsAction;
    ::std::string                           mDebuggerHost;
    int                                     mDebuggerPort;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const&, ::CommandOutput& output) const /*override*/;

    virtual ~ServerScriptDebugCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerScriptDebugCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void setup(
        ::CommandRegistry&                  registry,
        ::IScriptDebugger*                  debugger,
        ::DebuggerDiagnosticsPublishToFile* diagnosticsPublishToFile,
        ::ScriptSettings const&             settings
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::DebuggerDiagnosticsPublishToFile*& sDiagnosticsPublishToFile();

    MCNAPI static ::std::optional<ushort>& sForcedPort();

    MCNAPI static ::IScriptDebugger*& sServerScriptDebugger();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::CommandOrigin const&, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
