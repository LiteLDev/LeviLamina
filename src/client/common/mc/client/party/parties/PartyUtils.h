#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Parties { struct PartyDestinationExternal; }
namespace Parties { struct PartyDestinationGathering; }
namespace Parties { struct PartyDestinationMenus; }
namespace Parties { struct PartyDestinationRealm; }
namespace Parties { struct PartyDestinationXblP2P; }
#if defined(LL_PLAT_C)
namespace Parties::PartyUtils { struct DestinationCookieInfo; }
#endif
namespace Parties::PartyUtils { struct DestinationProperties; }
// clang-format on

namespace Parties::PartyUtils {

// functions
// NOLINTBEGIN
MCNAPI ::std::variant<
    ::Parties::PartyDestinationXblP2P,
    ::Parties::PartyDestinationMenus,
    ::Parties::PartyDestinationRealm,
    ::Parties::PartyDestinationGathering,
    ::Parties::PartyDestinationExternal>
destinationFromLobbyProperties(::Parties::PartyUtils::DestinationProperties const& properties);

#if defined(LL_PLAT_C)
MCNAPI ::std::optional<::Parties::PartyUtils::DestinationCookieInfo> getDestinationCookieInfo(
    ::std::variant<
        ::Parties::PartyDestinationXblP2P,
        ::Parties::PartyDestinationMenus,
        ::Parties::PartyDestinationRealm,
        ::Parties::PartyDestinationGathering,
        ::Parties::PartyDestinationExternal> const& destination
);
#endif
// NOLINTEND

} // namespace Parties::PartyUtils
