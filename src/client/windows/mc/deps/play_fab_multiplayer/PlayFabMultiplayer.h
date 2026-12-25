#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, template <typename...> class T1> class Lazy; }
namespace PlayFabMultiplayer { struct PFFunctions; }
// clang-format on

namespace PlayFabMultiplayer {

// functions
// NOLINTBEGIN
MCNAPI void uninitializeForRapidShutdown();
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::Bedrock::Lazy<::PlayFabMultiplayer::PFFunctions, ::brstd::move_only_function>& PlayFabLobbyApi();
// NOLINTEND

} // namespace PlayFabMultiplayer
