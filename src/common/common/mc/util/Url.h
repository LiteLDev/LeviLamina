#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Util::ResourceUri { struct ValidationResult; }
namespace Util::Url { struct Components; }
namespace Util::Url { struct ComponentsView; }
// clang-format on

namespace Util::Url {

// functions
// NOLINTBEGIN
MCNAPI ::std::string anonymizeIPAddress(::std::string const& ipAddress);

MCNAPI ::std::string anonymizeIPv6Address(::std::string const& ipAddress);

MCNAPI ::std::string append(::std::string const& lhs, ::std::string const& rhs);

MCNAPI bool isValidIPv4(::std::string_view ipAddrStr);

MCNAPI bool isValidIPv6(::std::string_view ipAddrStr);

MCNAPI ::Util::Url::ComponentsView parseUrl(::std::string_view url);

MCNAPI ::std::string setQueryParameter(::std::string_view url, ::std::string_view key, ::std::string_view value);

MCNAPI ::std::string stripQueryParameters(::std::string const& url);

MCNAPI ::std::string urlEncode(::std::string_view value, ::std::function<bool(uchar)> isAlphaNum);

MCNAPI ::Util::ResourceUri::ValidationResult validateAbsoluteUrl(::std::string const& url);

#if !defined(LL_PLAT_S)
MCNAPI bool doesRouteMatch(::std::string_view routePattern, ::std::string_view route);

MCNAPI bool startsWithMatchingFullPathSegments(::std::string_view route, ::std::string_view start);

MCNAPI ::std::string appendQueryString(::std::string const& url, ::std::string const& query);

MCNAPI ::std::string assembleUrl(::Util::Url::ComponentsView const& components);

MCNAPI ::std::string buildMailtoUrl(::std::string const& subject, ::std::string const& body);

MCNAPI ::std::string extractAuthorityAndPathFromUrl(::std::string const& url);

MCNAPI ::std::optional<::std::string> getExtension(::std::string const& url);

MCNAPI bool getIPv4LabelValues(::std::string const& ipAddrStr, ::std::vector<uint64>& outLabels);

MCNAPI bool getIPv6LabelValues(::std::string const& ipAddrStr, ::std::vector<uint64>& outLabels);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::vector<::std::pair<::std::string_view, ::std::string_view>> getQueryParameters(::std::string_view url);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::std::pair<::std::string_view, ::std::string_view>>
getQueryParameters(::std::string_view const url);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string getUncompressedIPv6Address(::std::string const& ipAddrStr);

MCNAPI bool isAddressLocalhost(::std::string const& ipAddrStr);

MCNAPI bool isAddressPrivateNetwork(::std::string const& ipAddrStr);

MCNAPI bool
isAddressWithinCIDRMasks_IPv4(::std::string const& ipAddrStr, ::std::vector<::std::string> const& ipAddressCIDRMasks);

MCNAPI bool
isAddressWithinCIDRMasks_IPv6(::std::string const& ipAddrStr, ::std::vector<::std::string> const& ipAddressCIDRMasks);

MCNAPI bool isValidHostname(::std::string_view address);

MCNAPI bool isValidIP(::std::string_view ipAddrStr, bool considerIPv4Valid, bool considerIPv6Valid);

MCNAPI bool parseOutCIDRValue(::std::string& modifiableAddress, int& CIDRValue);

MCNAPI ::std::string stripProtocol(::std::string const& url);

MCNAPI ::std::optional<::std::string> urlDecode(::std::string_view value, bool replacePlusWithSpace);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::std::string_view> getQueryParameterValue(
    ::std::vector<::std::pair<::std::string_view, ::std::string_view>> const& params,
    ::std::string_view const                                                  key
);

MCNAPI bool isCurrentPlatformIPv6Compatible();

MCNAPI bool isValidAbsoluteUrl(::std::string const& url);

MCNAPI bool isValidIPAndPort(::std::string const& ipAddress, int port);

MCNAPI ::std::vector<::std::string_view> splitPathIntoSegments(::std::string_view const path);

MCNAPI ::std::optional<::std::string> urlDecode(::std::string const& value, bool replacePlusWithSpace);

MCNAPI ::std::string urlEncode(::std::string const& value);

MCNAPI ::std::string urlEncode(::std::string_view value);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::Util::Url::Components const& EMPTY_URL();
// NOLINTEND

} // namespace Util::Url
