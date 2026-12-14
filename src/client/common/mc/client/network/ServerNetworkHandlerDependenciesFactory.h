#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlobCache::Server { class ActiveTransfersManager; }
namespace Social { class MultiplayerServiceManager; }
struct ServerNetworkHandlerDependencies;
// clang-format on

namespace ServerNetworkHandlerDependenciesFactory {

// functions
// NOLINTBEGIN
MCNAPI void collectTransferData(::ClientBlobCache::Server::ActiveTransfersManager const& transfers);

MCNAPI ::ServerNetworkHandlerDependencies
create(::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> multiplayer);
// NOLINTEND

} // namespace ServerNetworkHandlerDependenciesFactory
