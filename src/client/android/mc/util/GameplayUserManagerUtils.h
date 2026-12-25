#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class GameplayUserManager;
class NetworkIdentifier;
// clang-format on

namespace GameplayUserManagerUtils {

// functions
// NOLINTBEGIN
MCNAPI uint64
countUsersWithMatchingNetworkId(::GameplayUserManager const& gameplayUserManager, ::NetworkIdentifier const& networkId);
// NOLINTEND

} // namespace GameplayUserManagerUtils
