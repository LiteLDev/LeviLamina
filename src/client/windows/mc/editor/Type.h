#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services::TutorialTelemetry::Type {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string_view const& ACTIVATED();

MCNAPI ::std::string_view const& ENDED();

MCNAPI ::std::string_view const& STAGE_CHANGED();
// NOLINTEND

} // namespace Editor::Services::TutorialTelemetry::Type
