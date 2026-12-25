#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/data/gameplayui/ChestType.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"

namespace GameplayUI {

struct GameStateModel {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::Legacy::ContainerType> activeContainer;
    ::std::optional<::GameplayUI::ChestType>              chestType;
    bool                                                  isPlayerAlive;
    bool                                                  isPlayerSleeping;
    bool                                                  isConnectedToGameServer;
    bool                                                  hasActiveDataDrivenUIScreen;
    // NOLINTEND
};

} // namespace GameplayUI
