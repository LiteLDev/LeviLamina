#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Settings { class IRegistry; }
// clang-format on

namespace OreUI::SettingsUtil {

// functions
// NOLINTBEGIN
MCNAPI bool flushSettingsValue(::std::string_view id, ::Settings::IRegistry& settingsRegistry);
// NOLINTEND

} // namespace OreUI::SettingsUtil
