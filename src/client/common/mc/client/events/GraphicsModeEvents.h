#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class IOptionRegistry;
namespace Social::Events { class Event; }
// clang-format on

namespace GraphicsModeEvents {

// functions
// NOLINTBEGIN
MCNAPI void writeGraphicsMode(
    ::Social::Events::Event& event,
    ::IOptionRegistry const& primaryUserOptions,
    ::AppPlatform const&     platform
);
// NOLINTEND

} // namespace GraphicsModeEvents
