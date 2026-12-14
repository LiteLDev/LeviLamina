#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/realms/PlayerRole.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/client/realms/PlayerRoleActions.h"
#endif

namespace Realms::RealmsRolesAndActionsTypes {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::Realms::PlayerRole> getRealmsPlayerRoleFromString(::std::string const& playerRoleStr);

MCNAPI ::std::string getStringFromRealmsPlayerRole(::Realms::PlayerRole playerRole);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::map<::std::string, ::std::vector<::Realms::PlayerRoleActions>> const&
PLAYER_ROLE_BASE_ACTION_SERVICE_STRINGS_TO_ENUMS();

MCNAPI ::std::map<::std::string, ::Realms::PlayerRoleActions> const&
PLAYER_ROLE_INDIVIDUAL_ACTION_SERVICE_STRINGS_TO_ENUMS();
#endif
// NOLINTEND

} // namespace Realms::RealmsRolesAndActionsTypes
