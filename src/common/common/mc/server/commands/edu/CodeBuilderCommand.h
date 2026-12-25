#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/CommandPosition.h"
#endif
#include "mc/server/commands/CommandRawText.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectionOrder.h"
#include "mc/server/commands/CommandSelectionType.h"
#endif
#include "mc/server/commands/CommandSelector.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectorBase.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/selectors/InvertableFilter.h"
#endif
#include "mc/world/level/code_builder_execution_state/CodeStatus.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class Player;
// clang-format on

class CodeBuilderCommand : public ::Command {
public:
    // CodeBuilderCommand inner types define
    enum class Action : int {
        Navigate      = 0,
        Reset         = 1,
        Subscribe     = 2,
        Unsubscribe   = 3,
        RuntimeAction = 4,
        Check         = 5,
    };

    enum class CodeBuilderRuntimeAction : int {
        None  = 0,
        Start = 1,
        Stop  = 2,
        Pause = 3,
    };

    enum class CommandKeyword : uchar {
        None       = 0,
        Code       = 1,
        CodeStatus = 2,
    };

    enum class SubscriptionType : int {
        None       = 0,
        Scoreboard = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::CodeBuilderCommand::Action                   mAction;
    ::CodeBuilderCommand::CodeBuilderRuntimeAction mRuntimeAction;
    ::CodeBuilderCommand::SubscriptionType         mSubscriptionType;
    ::CodeBuilderCommand::CommandKeyword           mCode;
    ::CodeBuilderCommand::CommandKeyword           mCodeStatus;
    ::CommandSelector<::Player>                    mPlayerTargets;
    ::CommandRawText                               mURL;
    bool                                           mShouldOpenWindow;
    ::CodeBuilderExecutionState::CodeStatus        mCodeExecStatus;
    ::std::string                                  mScoreboardObjective;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~CodeBuilderCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CodeBuilderCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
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
