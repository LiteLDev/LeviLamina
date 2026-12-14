#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/data/gameplayui/ContainerItem.h"

namespace GameplayUI {

struct ContainerInteractionsContext {
public:
    // member variables
    // NOLINTBEGIN
    ::GameplayUI::ContainerItem slotItem;
    ::GameplayUI::ContainerItem cursorItem;
    ::GameplayUI::ContainerItem selectedItem;
    bool                        isCreativeMode;
    bool                        isDoubleClick;
    bool                        isShiftClick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ContainerInteractionsContext();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace GameplayUI
