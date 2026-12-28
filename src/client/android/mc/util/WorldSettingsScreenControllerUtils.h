#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace WorldSettingsScreenControllerUtils {

// functions
// NOLINTBEGIN
MCNAPI bool canChangeWorldOption(
    bool isPreGame,
    bool isMultiPlayerClient,
    bool hasOperatorCommandsAbility,
    bool isWorldTemplateOptionLocked,
    bool isTrial
);
// NOLINTEND

} // namespace WorldSettingsScreenControllerUtils
