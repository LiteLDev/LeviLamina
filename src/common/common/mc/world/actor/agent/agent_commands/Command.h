#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/AgentActionType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Player;
// clang-format on

namespace AgentCommands {

class Command {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&          mTarget;
    ::Player&         mCommander;
    ::AgentActionType mActionType;
    bool              mResult;
    bool              mIsQueryResult;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Command();

    virtual void execute();

    virtual bool isDone() = 0;

    virtual void tick();

    virtual void fireCommandDoneEvent();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Command(::Player&, ::AgentActionType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Command& operator=(Command const&);
    Command();
    Command(Command const&);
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
    MCNAPI void $execute();

    MCNAPI void $tick();

    MCNAPI void $fireCommandDoneEvent();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace AgentCommands
