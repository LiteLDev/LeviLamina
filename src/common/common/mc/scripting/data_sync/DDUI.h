#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PacketSender;
class UserEntityIdentifierComponent;
#if !defined(LL_PLAT_S)
namespace Bedrock::DDUI { class DataStoreSyncClient; }
#endif
namespace Bedrock::DDUI { class DataStoreSyncServer; }
// clang-format on

namespace Bedrock::DDUI {

// functions
// NOLINTBEGIN
MCNAPI void sendDataStorePacketsToClient(
    ::Bedrock::DDUI::DataStoreSyncServer&  dataSync,
    ::PacketSender&                        packetSender,
    ::UserEntityIdentifierComponent const* id
);

#if !defined(LL_PLAT_S)
MCNAPI void sendDataStorePacketsToServer(::Bedrock::DDUI::DataStoreSyncClient& dataSync, ::PacketSender& packetSender);
#endif
// NOLINTEND

} // namespace Bedrock::DDUI
