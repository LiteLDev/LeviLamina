#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class OptionRegistry;
namespace dragon::framerenderer { struct DebugParameters; }
// clang-format on

namespace GraphicsDebugOptionsManager {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::dragon::framerenderer::DebugParameters>
reinitializationRequired(::std::shared_ptr<::OptionRegistry> optionsRegistry);
// NOLINTEND

} // namespace GraphicsDebugOptionsManager
