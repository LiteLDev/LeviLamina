#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
namespace Bedrock::PubSub { class Subscription; }
namespace Settings { class Registry; }
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings::KeyboardAndMouseSettingsFactory {

// functions
// NOLINTBEGIN
MCNAPI void registerFactories(
    ::Settings::Registry&                                           settingsRegistry,
    ::std::shared_ptr<::Settings::RegistryBuilder::IBuilderContext> context
);

MCNAPI void registerRefreshListeners(
    ::IOptionRegistry&                              options,
    ::std::vector<::Bedrock::PubSub::Subscription>& subscriptions,
    ::std::function<void(::std::string)>            refreshCallback
);
// NOLINTEND

} // namespace Settings::KeyboardAndMouseSettingsFactory
