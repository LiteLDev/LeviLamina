#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/GameplayHandler.h"
#include "mc/gameplayhandlers/PlayerGameplayHandler.h"
#include "mc/world/events/EventCoordinator.h"
#include "mc/world/events/EventCoordinatorPimpl.h"
#include "mc/world/events/PlayerEventCoordinator.h"

// auto generated forward declare list
// clang-format off
class PlayerEventListener;
// clang-format on

class ServerPlayerEventCoordinator : public ::PlayerEventCoordinator {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerPlayerEventCoordinator() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
