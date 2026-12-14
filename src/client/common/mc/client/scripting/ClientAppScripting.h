#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class INetworkGameConnector;
namespace AppScripting { class IAppScriptManager; }
// clang-format on

namespace ClientAppScripting {

// functions
// NOLINTBEGIN
MCNAPI ::std::shared_ptr<::AppScripting::IAppScriptManager> create(
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> primaryClientInstance,
    ::INetworkGameConnector&                         networkGameConnector,
    ::std::function<void(::std::string_view)>        displayDevConsoleMessage
);
// NOLINTEND

} // namespace ClientAppScripting
