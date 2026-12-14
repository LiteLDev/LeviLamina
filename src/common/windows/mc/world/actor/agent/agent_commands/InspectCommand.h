#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/agent/agent_commands/Command.h"
#include "mc/world/actor/agent/agent_components/Direction.h"

// auto generated forward declare list
// clang-format off
class Block;
class Player;
// clang-format on

namespace AgentCommands {

class InspectCommand : public ::AgentCommands::Command {
public:
    // member variables
    // NOLINTBEGIN
    ::AgentComponents::Direction mDir;
    ::Block const*               mBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute() /*override*/;

    virtual bool isDone() /*override*/;

    virtual void fireCommandDoneEvent() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InspectCommand(::Player&, ::AgentComponents::Direction);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InspectCommand();
    // NOLINTEND
};

} // namespace AgentCommands
