#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif

// auto generated forward declare list
// clang-format off
class CommandOutput;
class DebuggerDiagnosticsPublishToFile;
class IScriptDebugger;
// clang-format on

class ScriptDebugCommand : public ::Command {
public:
    // ScriptDebugCommand inner types define
    enum class DebuggerAction : int {
        Listen  = 0,
        Connect = 1,
        Close   = 2,
    };

    enum class DiagnosticsAction : int {
        StartCapture = 0,
        StopCapture  = 1,
    };

    enum class Mode : int {
        Unknown     = 0,
        Debugger    = 1,
        Profiler    = 2,
        Diagnostics = 3,
    };

    enum class ProfilerAction : int {
        Start = 0,
        Stop  = 1,
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    virtual ~ScriptDebugCommand() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptDebugCommand();
#endif

    MCNAPI void _handleDebuggerAttach(
        ::IScriptDebugger*                   debugger,
        ::std::string const&                 locPrefix,
        ::ScriptDebugCommand::DebuggerAction action,
        ::std::string const&                 host,
        ushort                               port,
        ::CommandOutput&                     output
    ) const;

    MCNAPI void _handleDiagnosticsAction(
        ::DebuggerDiagnosticsPublishToFile*     diagnosticsPublishToFile,
        ::std::string const&                    locPrefix,
        ::ScriptDebugCommand::DiagnosticsAction action,
        ::CommandOutput&                        output
    ) const;

    MCNAPI void _handleProfilerAction(
        ::IScriptDebugger*                   debugger,
        ::std::string const&                 locPrefix,
        ::ScriptDebugCommand::ProfilerAction action,
        ::CommandOutput&                     output
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptDebugCommand() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
#if !defined(LL_PLAT_S)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::ScriptDebugCommand::DebuggerAction>();
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::ScriptDebugCommand::Mode>();
// clang-format on
#endif
