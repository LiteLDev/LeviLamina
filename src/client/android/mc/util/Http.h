#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Xal::Auth { class ICryptographyFactory; }
namespace Xal::Auth { class IEcdsa; }
namespace Xal::Auth { class SignaturePolicy; }
namespace Xal::Auth { class XboxTokenData; }
namespace Xal::Utils { class NetworkTime; }
namespace Xal::Utils::Http { class XalHttpRequest; }
// clang-format on

namespace Xal::Utils::Http {

// functions
// NOLINTBEGIN
MCNAPI void SignRequest(
    ::Xal::Utils::Http::XalHttpRequest&                         request,
    ::std::shared_ptr<::Xal::Auth::IEcdsa> const&               ecdsa,
    ::Xal::Auth::SignaturePolicy const&                         signaturePolicy,
    ::std::shared_ptr<::Xal::Auth::ICryptographyFactory> const& cryptoFactory,
    ::std::shared_ptr<::Xal::Utils::NetworkTime> const&         networkTime
);

MCNAPI void SignRequest(
    ::Xal::Utils::Http::XalHttpRequest&                         request,
    ::std::shared_ptr<::Xal::Auth::XboxTokenData> const&        xTokenData,
    ::std::shared_ptr<::Xal::Auth::IEcdsa> const&               ecdsa,
    ::Xal::Auth::SignaturePolicy const&                         signaturePolicy,
    ::std::shared_ptr<::Xal::Auth::ICryptographyFactory> const& cryptoFactory,
    ::std::shared_ptr<::Xal::Utils::NetworkTime> const&         networkTime
);
// NOLINTEND

} // namespace Xal::Utils::Http
