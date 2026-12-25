#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IGameConnectionListener;
class IMinecraftGame;
// clang-format on

namespace GameConnectionUIUtils {

// functions
// NOLINTBEGIN
MCNAPI bool processNextEvent(
    ::IGameConnectionListener&                              gameConnectionListener,
    ::IMinecraftGame&                                       minecraftGame,
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& clientInstance
);
// NOLINTEND

} // namespace GameConnectionUIUtils
