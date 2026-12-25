#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
class ServicesManager;
namespace Bedrock::Http { class DispatcherProcess; }
namespace Realms::Service { class IRealmsServiceDomain; }
namespace Realms::Signaling { class IRealmsInvalidateCacheJsonRpcComponent; }
namespace Social { class IUserManager; }
// clang-format on

namespace Realms::Service::RealmsServiceDomain {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::Realms::Service::IRealmsServiceDomain> create(
    ::Bedrock::NotNullNonOwnerPtr<::ServicesManager>      servicesManager,
    ::std::shared_ptr<::Bedrock::Http::DispatcherProcess> httpDispatcher,
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> userManager,
    ::IOptionRegistry&                                    options,
    ::gsl::not_null<::std::shared_ptr<::Realms::Signaling::IRealmsInvalidateCacheJsonRpcComponent>>
        invalidateCacheComponent
);
// NOLINTEND

} // namespace Realms::Service::RealmsServiceDomain
