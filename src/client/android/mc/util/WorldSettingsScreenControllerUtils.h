#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace WorldSettingsScreenControllerUtils {

// functions
// NOLINTBEGIN
MCNAPI bool canChangeWorldOption(
    bool const isPreGame,
    bool const isMultiPlayerClient,
    bool const hasOperatorCommandsAbility,
    bool const isWorldTemplateOptionLocked,
    bool const isTrial
);
// NOLINTEND

} // namespace WorldSettingsScreenControllerUtils
