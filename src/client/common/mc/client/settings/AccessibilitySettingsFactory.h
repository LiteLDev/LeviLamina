#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Settings { class Registry; }
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings::AccessibilitySettingsFactory {

// functions
// NOLINTBEGIN
MCNAPI void registerFactories(
    ::Settings::Registry&                                           settingsRegistry,
    ::std::shared_ptr<::Settings::RegistryBuilder::IBuilderContext> context
);
// NOLINTEND

} // namespace Settings::AccessibilitySettingsFactory
