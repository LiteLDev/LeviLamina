#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/Command.h"
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/ServerCommand.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class Level;
namespace Core { template <typename T0> class PathBuffer; }
struct ActorUniqueID;
// clang-format on

class ProjectCommand : public ::ServerCommand {
public:
    // ProjectCommand inner types define
    enum class ExportSubcommandTypes : int {
        None     = 0,
        Project  = 1,
        World    = 2,
        Template = 3,
    };

    enum class Subcommand : int {
        None   = 0,
        Export = 1,
    };

    enum class TaskState : int {
        Running  = 0,
        Complete = 1,
        Error    = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ProjectCommand::Subcommand            mSubcommand;
    ::ProjectCommand::ExportSubcommandTypes mExportSubcommandType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~ProjectCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProjectCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _cleanupOutputDirOnExportFailure(::Core::PathBuffer<::std::string> const& pathToOutputDir);

    MCNAPI static void _outputFormattedCommand(
        ::ActorUniqueID                     callingPlayerUniqueId,
        ::Level*                            level,
        ::std::string const&                prefix,
        ::std::string const&                commandType,
        ::std::string const&                msg,
        ::std::vector<::std::string> const& args
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
    // NOLINTEND
};
