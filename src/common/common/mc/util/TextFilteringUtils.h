#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/events/TextProcessingEventOrigin.h"
#include "mc/server/safety/TextFilteringEvent.h"

// auto generated forward declare list
// clang-format off
class NetworkIdentifier;
class PacketSender;
class Player;
class TaskGroup;
class TextFilteringProcessor;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Safety { struct TextFilterResult; }
// clang-format on

class TextFilteringUtils {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool checkIfTextProcessorIsUnhealthy(::std::vector<::Safety::TextFilteringEvent> const& events);
#endif

    MCNAPI static bool checkIfTextProcessorIsUnhealthyAndSendChat(
        ::std::vector<::Safety::TextFilteringEvent> const& events,
        ::gsl::not_null<::PacketSender*>                   packetSender,
        ::NetworkIdentifier const&                         source,
        ::SubClientId const&                               subClientId
    );

#if defined(LL_PLAT_A)
    MCNAPI static bool findChatFilteringEvent(
        ::std::vector<::Safety::TextFilteringEvent> const& events,
        ::Safety::TextFilteringEvent                       action
    );
#endif

    MCNAPI static ::Bedrock::Threading::Async<::Safety::TextFilterResult>
    processMessagesWithClientsideDebugTimingsAsync(
        ::Player const&                                      player,
        ::TaskGroup&                                         taskGroup,
        ::Bedrock::NonOwnerPointer<::TextFilteringProcessor> textFilteringProcessor,
        ::TextProcessingEventOrigin                          processOrigin,
        ::std::vector<::std::string> const&                  messages
    );
    // NOLINTEND
};
