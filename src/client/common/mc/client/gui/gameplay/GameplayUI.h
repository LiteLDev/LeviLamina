#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/data/gameplayui/BundleColor.h"
#include "mc/client/gui/gameplay/data/gameplayui/ChestType.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerColorMode.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/gameplay/data/gameplayui/ContainerItemType.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_C)
#include "mc/world/containers/ContainerEnumName.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/world/containers/controllers/ContainerBackgroundStyle.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class ContainerModel;
#endif
class HashedString;
class IOptionRegistry;
class ISceneStack;
namespace GameplayUI { class GameplayUIRouteHandler; }
namespace GameplayUI { struct ContainerItem; }
namespace GameplayUI { struct GameStateModel; }
namespace GameplayUI { struct RecipeBookTabData; }
namespace OreUI { class Router; }
namespace cohtml { class Binder; }
// clang-format on

namespace GameplayUI {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void syncRouterWithExpectedRoute(
    ::OreUI::Router&                                   router,
    ::GameplayUI::GameplayUIRouteHandler&              routeContext,
    ::IOptionRegistry const&                           options,
    ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> sceneStack
);

MCNAPI ::std::optional<::std::string> updateExpectedRoute(::GameplayUI::GameStateModel const& model);

MCNAPI bool _containerHasAvailableRecipes(
    ::std::unordered_map<::std::string, ::std::shared_ptr<::ContainerModel>> const& containers,
    ::ContainerEnumName                                                             containerName
);
#endif

MCNAPI ::std::optional<::GameplayUI::BundleColor> parseBundleColor(::HashedString const& str);

MCNAPI ::std::optional<::GameplayUI::ChestType> parseChestType(::HashedString const& str);

MCNAPI ::std::optional<::GameplayUI::ContainerColorMode> parseContainerColorMode(::HashedString const& blockName);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::GameplayUI::ContainerItem* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::GameplayUI::RecipeBookTabData* tab);

#if defined(LL_PLAT_A)
MCNAPI void syncRouterWithExpectedRoute(
    ::OreUI::Router&                                   router,
    ::GameplayUI::GameplayUIRouteHandler&              routeContext,
    ::IOptionRegistry const&                           options,
    ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> sceneStack
);

MCNAPI ::std::optional<::std::string> updateExpectedRoute(::GameplayUI::GameStateModel const& model);

MCNAPI ::GameplayUI::ContainerItemType backgroundStyleToContainerItemType(::ContainerBackgroundStyle backgroundStyle);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[29]> ANVIL_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[30]> BARREL_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[37]> BLAST_FURNACE_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[37]> BREWING_STAND_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[29]> CHEST_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[36]> COPPER_CHEST_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[22]> DATA_DRIVEN_UI_SCREEN_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[33]> DISPENSER_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[31]> DROPPER_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[35]> ENDER_CHEST_ROUTE();

MCNAPI ::std::array<char const*, 18> const& EXPERIMENTAL_GAMEPLAY_ROUTES();

MCNAPI ::std::add_lvalue_reference_t<char const[31]> FURNACE_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[34]> GRINDSTONE_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[30]> HOPPER_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[20]> INVENTORY_ROUTE();

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& JSON_UI_HUD_ROUTE();

MCNAPI ::std::array<char const*, 3> const& PRODUCTION_GAMEPLAY_ROUTES();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[35]> SHULKER_BOX_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[30]> SMOKER_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[16]> TRADING_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[37]> TRAPPED_CHEST_ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[33]> WORKBENCH_ROUTE();
// NOLINTEND

} // namespace GameplayUI
