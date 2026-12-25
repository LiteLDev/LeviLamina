#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Social { class User; }
// clang-format on

namespace Util::ThirdPartyGamerpic {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Threading::Async<::ResourceLocation> getLocalPlayerGamerpic(::std::shared_ptr<::Social::User> user);

MCNAPI ::Bedrock::Threading::Async<::ResourceLocation>
getServerPlayerGamerpic(::std::string const& platformOnlineID, ::std::shared_ptr<::Social::User> user);

MCNAPI bool isLocalPlayerThirdPartyPicturesAllowed();

#if defined(LL_PLAT_A)
MCNAPI ::Bedrock::Threading::Async<::std::vector<::std::pair<::std::string, ::ResourceLocation>>>
getServerPlayersGamerpics(
    ::std::vector<::std::string> const& platformOnlineIDs,
    ::std::shared_ptr<::Social::User>   user
);

MCNAPI bool supportsBatchedGamerpicRequests();

MCNAPI bool thirdPartyGamerpicAllowed(::std::shared_ptr<::Social::User> user);

MCNAPI bool thirdPartyPicNeedsUrlRequest();
#endif
// NOLINTEND

} // namespace Util::ThirdPartyGamerpic
