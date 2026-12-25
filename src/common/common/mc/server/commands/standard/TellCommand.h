#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#endif
#include "mc/server/commands/CommandMessage.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandMessageParams.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/CommandPosition.h"
#include "mc/server/commands/CommandSelectionOrder.h"
#include "mc/server/commands/CommandSelectionType.h"
#include "mc/server/commands/CommandSelector.h"
#include "mc/server/commands/CommandSelectorBase.h"
#include "mc/server/commands/ServerCommand.h"
#include "mc/server/commands/standard/MessagingCommand.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/selectors/InvertableFilter.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class EntityContext;
class Level;
class Player;
struct CommandOriginIdentity;
// clang-format on

class TellCommand : public ::MessagingCommand {
public:
    // member variables
    // NOLINTBEGIN
    ::CommandSelector<::Player> mTargets;
    ::CommandMessage            mMessage;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~TellCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TellCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _sendEvent(
        ::Level&                              level,
        ::std::string const&                  sender,
        ::std::vector<::EntityContext> const& targets,
        ::std::string const&                  message,
        ::std::optional<::std::string> const& filteredMessage
    );

#if !defined(LL_PLAT_A)
    MCNAPI static void _sendMessageToPlayer(
        ::Player&                      player,
        ::std::string const&           message,
        ::std::optional<::std::string> filteredMessage,
        ::std::string const&           sender,
        ::CommandOriginIdentity const& identity,
        ::Level&                       level
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _sendMessageToPlayer(
        ::Player&                            player,
        ::std::string const&                 message,
        ::std::optional<::std::string> const filteredMessage,
        ::std::string const&                 sender,
        ::CommandOriginIdentity const&       identity,
        ::Level&                             level
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static void setup(::CommandRegistry& registry);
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
