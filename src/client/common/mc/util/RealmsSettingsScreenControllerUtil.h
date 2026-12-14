#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/network/realms/GenericStatus.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct InviteLink; }
#if defined(LL_PLAT_A)
namespace Realms::Service { struct GenericRealmsError; }
#endif
// clang-format on

namespace RealmsSettingsScreenControllerUtil {

// functions
// NOLINTBEGIN
MCNAPI ::std::string getLinkExpiryString(::Realms::InviteLink const& link, int64 currentTime);

MCNAPI ::std::string getLinkStateString(::Realms::InviteLink const& link, int64 currentTime);

MCNAPI void handleFetchAllLinks(
    ::Realms::GenericStatus              status,
    ::std::vector<::Realms::InviteLink>& responseLinks,
    ::std::vector<::Realms::InviteLink>& links,
    bool&                                isFetching,
    bool&                                hasErrored,
    bool&                                refreshScreen
);

#if defined(LL_PLAT_A)
MCNAPI bool handleAddInviteLink(
    ::nonstd::expected<::Realms::InviteLink, ::Realms::Service::GenericRealmsError> result,
    bool&                                                                           refetchOnOpen,
    bool&                                                                           isPosting,
    ::std::function<void()> const                                                   errorModalCallback
);
#endif
// NOLINTEND

} // namespace RealmsSettingsScreenControllerUtil
