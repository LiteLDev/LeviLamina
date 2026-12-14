#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/RealmsInviteLinkSettingsScreenController.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct InviteLink; }
namespace Realms::Service { struct GenericRealmsError; }
// clang-format on

namespace RealmsInviteLinkSettingsScreenControllerUtil {

// functions
// NOLINTBEGIN
MCNAPI ::std::string
getLinkExpiryStateString(int64 linkExpiry, ::RealmsInviteLinkSettingsScreenController::ExpirationDuration expiry);

MCNAPI ::std::string getLinkIdNarration(::std::string const& linkId);

#if defined(LL_PLAT_C)
MCNAPI bool handleUpdateLinkResponse(
    ::nonstd::expected<::Realms::InviteLink, ::Realms::Service::GenericRealmsError> result,
    ::Realms::InviteLink&                                                           link,
    ::RealmsInviteLinkSettingsScreenController::ExpirationDuration&                 expirationDuration,
    ::RealmsInviteLinkSettingsScreenController::ExpirationDuration&                 pendingExpirationDuration,
    ::std::function<void()>                                                         errorModalCallback
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool handleUpdateLinkResponse(
    ::nonstd::expected<::Realms::InviteLink, ::Realms::Service::GenericRealmsError> result,
    ::Realms::InviteLink&                                                           link,
    ::RealmsInviteLinkSettingsScreenController::ExpirationDuration&                 expirationDuration,
    ::RealmsInviteLinkSettingsScreenController::ExpirationDuration&                 pendingExpirationDuration,
    ::std::function<void()> const                                                   errorModalCallback
);

MCNAPI void changeLinkExpiry(
    ::Realms::InviteLink&                                           link,
    ::RealmsInviteLinkSettingsScreenController::ExpirationDuration  expiry,
    ::RealmsInviteLinkSettingsScreenController::ExpirationDuration& pendingExpirationDuration,
    int64                                                           currentTime
);

MCNAPI void toggleLinkActive(::Realms::InviteLink& link, bool optionValue, int64 currentTime);

MCNAPI void toggleLinkInfinite(
    ::Realms::InviteLink&                                           link,
    bool                                                            optionValue,
    ::RealmsInviteLinkSettingsScreenController::ExpirationDuration& pendingExpirationDuration,
    int64                                                           currentTime
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<int, ::std::string> const& expirationDurationLabels();
#endif
// NOLINTEND

} // namespace RealmsInviteLinkSettingsScreenControllerUtil
