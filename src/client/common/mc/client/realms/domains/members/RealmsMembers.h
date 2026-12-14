#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IToastManager;
class RealmsAPI;
namespace Realms { class IRealmsMembers; }
namespace Realms { class RealmsPlayerList; }
// clang-format on

namespace Realms::RealmsMembers {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::Realms::IRealmsMembers> create(
    ::std::weak_ptr<::RealmsAPI>                  realmsAPI,
    ::IToastManager&                              toastManager,
    ::std::shared_ptr<::Realms::RealmsPlayerList> playerList
);
// NOLINTEND

} // namespace Realms::RealmsMembers
