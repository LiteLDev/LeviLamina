#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ILayoutContentRefreshable;
class ISceneFactory;
class ISceneStack;
class MinecraftScreenModel;
class StoreDataDrivenScreenController;
namespace ClientInstanceNavigationHelper { struct CoinPurchaseScreenParams; }
struct LinksToStyle;
struct StoreDataDrivenScreenParams;
// clang-format on

namespace ClientInstanceNavigationHelper {

// functions
// NOLINTBEGIN
MCNAPI void navigateToCoinPurchaseScreen_AssumingHasQueriedProducts(
    ::ClientInstanceNavigationHelper::CoinPurchaseScreenParams& params
);

MCNAPI void navigateToStoreDataDrivenScreen(
    ::StoreDataDrivenScreenParams const& params,
    ::ISceneStack&                       sceneStack,
    ::ISceneFactory&                     sceneFactory,
    ::ILayoutContentRefreshable&         existingController
);

MCNAPI void navigateToStoreDataDrivenScreen(
    ::StoreDataDrivenScreenParams const& params,
    ::StoreDataDrivenScreenController&   controller
);

MCNAPI void popBackToOrCreateNewStoreDataDrivenScreen(
    ::StoreDataDrivenScreenParams const& params,
    ::StoreDataDrivenScreenController&   controller
);

MCNAPI bool tryRedirectToOreUIScreen(::LinksToStyle& linksToStyle, ::MinecraftScreenModel& model);

#if defined(LL_PLAT_A)
MCNAPI void navigateToCoinPurchaseScreen(::ClientInstanceNavigationHelper::CoinPurchaseScreenParams& params);
#endif
// NOLINTEND

} // namespace ClientInstanceNavigationHelper
