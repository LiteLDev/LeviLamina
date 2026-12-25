#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/standard/ClockTimeMarkerNameCommandParam.h"
#include "mc/server/commands/standard/TimeCommand.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
// clang-format on

struct TimeOfCommand : public ::TimeCommand {
public:
    // TimeOfCommand inner types define
    enum class ClockQuery : int {
        Time = 0,
    };

    enum class CmdName : int {
        Of = 0,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::TimeOfCommand::CmdName    mCmdName;
    ::std::string               mClockName;
    ::TimeOfCommand::ClockQuery mClockQuery;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~TimeOfCommand() /*override*/ = default;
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
    MCNAPI void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
