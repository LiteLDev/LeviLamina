#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/gui/gameplay/data/gameplayui/ChestType.h"
#endif
#include "mc/client/gui/gameplay/gameplayui/GameStateModel.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/ContainerType.h"
#endif

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
// clang-format on

namespace GameplayUI {

class GameplayUIRouteHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string> mExpectedRoute;
    ::GameplayUI::GameStateModel   mModel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void closeDataDrivenScreens();

    MCNAPI void onGameServerConnectionChanged(bool isConnectedToGameServer);
#endif

    MCNAPI void onLeaveWorld();

#if defined(LL_PLAT_A)
    MCNAPI void onPlayerOpenContainer(
        ::SharedTypes::Legacy::ContainerType     container,
        ::std::optional<::GameplayUI::ChestType> chestType
    );
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool isManagedRoute(::std::string const& route, ::IOptionRegistry const& options);
    // NOLINTEND
};

} // namespace GameplayUI
