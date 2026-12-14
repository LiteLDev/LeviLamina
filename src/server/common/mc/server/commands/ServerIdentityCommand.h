#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"
#include "mc/server/commands/Command.h"
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/ServerCommand.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class PrivateKeyManager;
// clang-format on

class ServerIdentityCommand : public ::ServerCommand {
public:
    // ServerIdentityCommand inner types define
    enum class Action : int {
        Save   = 0,
        Delete = 1,
        Status = 2,
    };

    using Registrator = ::brstd::move_only_function<void(::CommandRegistry&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ServerIdentityCommand::Action      mAction;
    ::std::weak_ptr<::PrivateKeyManager> mServerIdentityKey;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const&, ::CommandOutput& output) const /*override*/;

    virtual ~ServerIdentityCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerIdentityCommand() = default;

    explicit ServerIdentityCommand(::std::weak_ptr<::PrivateKeyManager>);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::CommandOrigin const&, ::CommandOutput& output) const;
    // NOLINTEND
};
