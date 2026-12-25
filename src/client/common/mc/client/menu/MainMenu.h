#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ILocalHydratingLayoutServiceCache;
class PersonaClient;
class PlayerMessagingService;
namespace MainMenu { class Gate; }
namespace Realms { class RealmsPromo; }
namespace Social { class IUserManager; }
// clang-format on

namespace MainMenu {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::MainMenu::Gate> createMainMenuGate(
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>                               userManager,
    ::PersonaClient&                                                                    personaClient,
    ::std::function<::std::optional<::std::reference_wrapper<::Realms::RealmsPromo>>()> realmsPromoProvider,
    ::PlayerMessagingService&                                                           playerMessagingService,
    ::std::function<::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache>()>
);
// NOLINTEND

} // namespace MainMenu
