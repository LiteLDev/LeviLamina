#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PlayerMessaging {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& CACHE_PATH();

MCNAPI ::std::string const& CATEGORY_INVITES();

MCNAPI ::std::string const& DEFAULT_BANNER_BG();

MCNAPI ::std::vector<int> const& DEFAULT_BANNER_NINESLICE();

MCNAPI ::std::string const& DEFAULT_USER();

MCNAPI ::std::string const& IMAGES_PATH();

MCNAPI ::std::string const& INBOX_MESSAGE_SURFACE();

MCNAPI ::std::string const& LOGIN_ANNOUNCEMENT_SURFACE_NAME();

MCNAPI ::std::string const& MARKETPLACE_ANNOUNCEMENT_SURFACE_NAME();

MCNAPI ::std::string const& MARKETPLACE_BUTTON_ART_SURFACE_NAME();

MCNAPI ::std::string const& MC_DISABLE_MESSAGINGSERVICE();

MCNAPI ::std::string const& PLAY_BUTTON_ART_SURFACE_NAME();

MCNAPI ::std::string const& SENTIMENT_QUESTION_TEMPLATE_NAME();

MCNAPI ::std::string const& SENTIMENT_SUBMITTED_EVENT();

MCNAPI ::std::string const& SHOW_INVITES_BADGES();

MCNAPI ::std::string const& SHOW_MESSAGE_BADGES();

MCNAPI ::std::vector<::std::string> const& STRING_NUMBER_MAP();

MCNAPI ::std::string const& SYSTEM_WHISPER_SURFACE_NAME();

MCNAPI ::std::string const& TOAST_SURFACE_NAME();

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& BUTTON_ART_TEMPLATE_NAME();

MCNAPI ::std::string const& RECEIVED_GIFT_TEMPLATE_NAME();
#endif
// NOLINTEND

} // namespace PlayerMessaging
