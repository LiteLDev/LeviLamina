#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/SettingsTabIndex.h"
#include "mc/client/gui/oreui/interface/RouteType.h"
#if defined(LL_PLAT_A)
#include "mc/client/options/oreui/NewOreUIScreenOverride.h"
#endif

namespace OreUI::EntryPoints::SettingsRoutes {

// functions
// NOLINTBEGIN
MCNAPI ::gsl::span<::std::string const> getOreUiSettingsRoutes();

MCNAPI bool isMatchingRoute(
    ::std::string const&                route,
    ::std::optional<::SettingsTabIndex> indexToMatch,
    ::OreUI::RouteType                  routeType
);

#if defined(LL_PLAT_A)
MCNAPI void forEachSettingsRoute(::std::function<void(::std::string_view, ::SettingsTabIndex)> forEachFunction);

MCNAPI ::std::optional<::std::string_view> getKeyFromTabIndex(::SettingsTabIndex settingsTabIndex);

MCNAPI bool isAlwaysOreUi(::SettingsTabIndex settingsTabIndex);

MCNAPI bool isUsingOreUi(::SettingsTabIndex settingsTabIndex, ::OreUI::NewOreUIScreenOverride screenOverride);
#endif
// NOLINTEND

} // namespace OreUI::EntryPoints::SettingsRoutes
