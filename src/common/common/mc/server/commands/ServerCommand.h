#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/events/TextProcessingEventOrigin.h"
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/safety/TextFilteringEvent.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class IMinecraftEventing;
class Minecraft;
class Player;
class ServerNetworkHandler;
class TextFilteringProcessor;
// clang-format on

class ServerCommand : public ::Command {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isTextProcessorEnabled() const;
#endif

    MCNAPI bool tryToFilterTextWithRemoteFilter(
        ::CommandOrigin const&              origin,
        ::CommandOutput&                    output,
        ::std::vector<::std::string> const& text,
        ::TextProcessingEventOrigin const&  textOrigin,
        ::std::function<void(
            ::std::vector<::std::string> const&,
            ::std::vector<::std::string> const&,
            ::std::vector<::Safety::TextFilteringEvent> const&
        )>                                  callback
    ) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void kickPlayerDueToFlooding(
        ::Bedrock::NonOwnerPointer<::ServerNetworkHandler> serverNetworkHandler,
        ::Player*                                          player,
        ::IMinecraftEventing&                              eventing,
        ::std::string const&                               message
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Minecraft*& mGame();

    MCNAPI static ::Bedrock::NonOwnerPointer<::TextFilteringProcessor>& mTextFilteringProcessor();
    // NOLINTEND
};
