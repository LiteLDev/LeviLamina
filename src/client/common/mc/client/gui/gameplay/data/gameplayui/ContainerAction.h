#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/data/gameplayui/ContainerActionType.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerSlot.h"

namespace GameplayUI {

struct ContainerAction {
public:
    // member variables
    // NOLINTBEGIN
    ::GameplayUI::ContainerActionType            type;
    ::GameplayUI::ContainerSlot                  source;
    ::std::optional<::GameplayUI::ContainerSlot> destination;
    ::std::optional<::GameplayUI::ContainerSlot> distributeSource;
    ::std::optional<int>                         amount;
    int                                          bundleSlot;
    // NOLINTEND
};

} // namespace GameplayUI
