#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class FlightingService;
class Store;
class StoreListener;
class StoreV2;
namespace Social { class IUserManager; }
// clang-format on

namespace StoreFactory {

// functions
// NOLINTBEGIN
MCNAPI ::std::shared_ptr<::Store>
createStore(::StoreListener& listener, ::std::weak_ptr<::FlightingService> flightingService);

MCNAPI ::std::unique_ptr<::StoreV2> createStoreV2(
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const& userManager,
    ::std::weak_ptr<::FlightingService>
);
// NOLINTEND

} // namespace StoreFactory
