#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/network/clubs/GenericStatus.h"
#endif
#include "mc/client/services/clubs/FeedItem.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Http { class Response; }
#endif
namespace Clubs { struct ReportedItem; }
namespace Json { class Value; }
// clang-format on

namespace Clubs {

// functions
// NOLINTBEGIN
MCNAPI ::Clubs::FeedItem parseActivityItem(::Clubs::FeedItem::Type itemType, ::Json::Value const& feedItem);

MCNAPI ::Clubs::FeedItem::Type parseActivityItemType(::Json::Value const& type);

MCNAPI ::Clubs::FeedItem parseComment(::Json::Value const& comment);

MCNAPI ::Clubs::FeedItem parseNewActivityItem(::Json::Value const& feedItem);

MCNAPI ::Clubs::ReportedItem parseReportedItem(::Json::Value const& reportedItem);

#if defined(LL_PLAT_A)
MCNAPI ::Clubs::GenericStatus getGenericStatus(::Bedrock::Http::Response const& response);

MCNAPI bool isSuccess(::Clubs::GenericStatus const status);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::string const& CLUBS_ACCOUNTS_CHECK_NAME();
#endif

MCNAPI ::std::string const& CLUBS_ACTIVITY_FEED_URL();

MCNAPI ::std::string const& CLUBS_COMMENTS_URL();

MCNAPI ::std::string const& CLUBS_HUB_URL();

MCNAPI ::std::string const& CLUBS_MEDIA_HUB_URL();

MCNAPI ::std::string const& CLUBS_MODERATION_URL();

MCNAPI ::std::string const& CLUBS_PRESENCE_URL();

MCNAPI ::std::string const& CLUBS_PROFILE_URL();

MCNAPI ::std::string const& CLUBS_REPUTATION_URL();

MCNAPI ::std::string const& CLUBS_TITLE_FAMILY_ID();

MCNAPI ::std::string const& CLUBS_USERPOSTS_URL();
// NOLINTEND

} // namespace Clubs
