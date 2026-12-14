#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Settings { class IBooleanPropertyHandler; }
namespace Settings { class IOptionPropertyHandler; }
namespace Settings { class IStringPropertyHandler; }
// clang-format on

namespace Settings::LevelPropertyHandler {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::Settings::IBooleanPropertyHandler> createNullBooleanPropertyHandler();

MCNAPI ::std::unique_ptr<::Settings::IOptionPropertyHandler> createNullOptionPropertyHandler();

MCNAPI ::std::unique_ptr<::Settings::IStringPropertyHandler> createNullStringPropertyHandler();
// NOLINTEND

} // namespace Settings::LevelPropertyHandler
