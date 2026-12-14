#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings::VideoSettingsUtils {

// functions
// NOLINTBEGIN
MCNAPI bool areVibrantVisualsEnabled(::Settings::RegistryBuilder::IBuilderContext& context);

MCNAPI bool isRayTracingEnabled(::Settings::RegistryBuilder::IBuilderContext& context);
// NOLINTEND

} // namespace Settings::VideoSettingsUtils
