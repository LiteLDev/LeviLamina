#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/data/gameplayui/BundleSelection.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerSlot.h"
#include "mc/client/gui/gameplay/data/gameplayui/CustomSplit.h"

namespace GameplayUI {

struct ContainerInteractionState {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::GameplayUI::ContainerSlot>   touchSelection;
    ::std::optional<::GameplayUI::BundleSelection> bundleSelection;
    ::std::optional<::GameplayUI::CustomSplit>     customSplit;
    bool                                           customSplitIsActive;
    // NOLINTEND
};

} // namespace GameplayUI
