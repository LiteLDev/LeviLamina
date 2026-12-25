#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/network/packet/SetTitlePacketPayload.h"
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
// clang-format on

class TitleCommand : public ::MessagingCommand {
public:
    // TitleCommand inner types define
    enum class Mode : int {
        Clear     = 0,
        Reset     = 1,
        Title     = 2,
        Subtitle  = 3,
        ActionBar = 4,
        Times     = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::TitleCommand::Mode        mMode;
    ::CommandSelector<::Player> mTargets;
    ::CommandMessage            mMessage;
    int                         mFadeIn;
    int                         mStay;
    int                         mFadeOut;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~TitleCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TitleCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool _sendEvent(
        ::Level&                              level,
        ::std::string const&                  sender,
        ::std::vector<::EntityContext> const& targets,
        ::std::string const&                  title,
        ::std::optional<::std::string> const& filteredTitle,
        ::SetTitlePacketPayload::TitleType    titleType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool _sendEvent(
        ::Level&                                 level,
        ::std::string const&                     sender,
        ::std::vector<::EntityContext> const&    targets,
        ::std::string const&                     title,
        ::std::optional<::std::string> const&    filteredTitle,
        ::SetTitlePacketPayload::TitleType const titleType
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
