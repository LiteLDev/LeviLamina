#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Social { class XalApiWrapper; }
namespace Social { struct AuthToken; }
namespace Social { struct XUID; }
#if defined(LL_PLAT_C)
struct XUser;
#endif
#if defined(LL_PLAT_A)
struct XalUser;
#endif
// clang-format on

namespace Social::XalApiHelpers {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::Bedrock::Threading::Async<::Bedrock::Result<::Social::AuthToken>> getAuthToken(
    ::gsl::not_null<::std::shared_ptr<::Social::XalApiWrapper>> xalApi,
    ::XUser*                                                    user,
    ::std::string const&                                        url
);

MCNAPI ::Bedrock::Result<::std::string> getClassicGamertag(::Social::XalApiWrapper& xalApi, ::XUser* user);
#endif

MCNAPI ::Bedrock::Result<::std::string> getXalSandbox(::Social::XalApiWrapper& xalApi);

#if defined(LL_PLAT_C)
MCNAPI ::Bedrock::Result<::Social::XUID> getXuid(::Social::XalApiWrapper& xalApi, ::XUser* user);

MCNAPI ::Bedrock::Threading::Async<::Bedrock::Result<void>>
signOutUser(::gsl::not_null<::std::shared_ptr<::Social::XalApiWrapper>> xalApi, ::XUser* user);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Bedrock::Threading::Async<::Bedrock::Result<::Social::AuthToken>> getAuthToken(
    ::gsl::not_null<::std::shared_ptr<::Social::XalApiWrapper>> xalApi,
    ::XalUser*                                                  user,
    ::std::string const&                                        url
);

MCNAPI ::Bedrock::Result<::std::string> getClassicGamertag(::Social::XalApiWrapper& xalApi, ::XalUser* user);

MCNAPI ::Bedrock::Result<::Social::XUID> getXuid(::Social::XalApiWrapper& xalApi, ::XalUser* user);

MCNAPI ::Bedrock::Threading::Async<::Bedrock::Result<void>>
signOutUser(::gsl::not_null<::std::shared_ptr<::Social::XalApiWrapper>> xalApi, ::XalUser* user);
#endif
// NOLINTEND

} // namespace Social::XalApiHelpers
