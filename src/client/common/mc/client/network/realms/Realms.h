#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/network/realms/ConfigInfo.h"
#if defined(LL_PLAT_C)
#include "mc/client/network/realms/OptInState.h"
#endif
#include "mc/client/realms/RealmsWorldPackEditor.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct Player; }
namespace Realms { struct RealmsSubscriptionInfo; }
namespace Realms { struct RealmsWorldGeneralSettings; }
namespace Realms { struct ServerRegion; }
namespace Realms { struct World; }
namespace cohtml { class Binder; }
// clang-format on

namespace Realms {

// functions
// NOLINTBEGIN
MCNAPI void CoherentBind(::cohtml::Binder* binder, ::Realms::Player* player);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::Realms::ServerRegion* serverRegion);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::Realms::RealmsWorldGeneralSettings* item);

MCNAPI void
CoherentBind(::cohtml::Binder* binder, ::Realms::RealmsWorldPackEditor::PackProfanityInfo* packProfanityInfo);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::Realms::World* world);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::Realms::RealmsSubscriptionInfo* subscriptionInfo);

#if defined(LL_PLAT_A)
MCNAPI ::std::string getUserAgent();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::map<::std::string, ::std::vector<::std::string>> const& ADMIN_LOG_EVENT_DETAILS_MAP();

MCNAPI ::Realms::ConfigInfo::Version const& EMPTY_VERSION();

#if defined(LL_PLAT_C)
MCNAPI ::std::function<::std::chrono::steady_clock::time_point()>& GET_TIME_NOW_IN_MILLISECONDS();

MCNAPI ::std::string const& INTERNAL_USER_BLOCKED_MESSAGE();

MCNAPI ::std::string const& INVITE_LINK_DISABLED_MESSAGE();
#endif

MCNAPI ::std::string const& INVITE_LINK_EXPIRED_MESSAGE();

MCNAPI ::std::string const& INVITE_LINK_NOT_FOUND_MESSAGE();

MCNAPI ::std::add_lvalue_reference_t<char const[17]> JSON_CONTENT_TYPE();

MCNAPI ::std::string const& UNKNOWN_EVENT_NAME();

#if defined(LL_PLAT_C)
MCNAPI ::std::vector<::std::pair<::Realms::OptInState, ::std::string>> const& optInStringEnumPair();
#endif
// NOLINTEND

} // namespace Realms
