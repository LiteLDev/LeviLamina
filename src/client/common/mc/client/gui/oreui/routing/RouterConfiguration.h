#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/gui/oreui/interface/RouteMode.h"
#include "mc/client/gui/oreui/interface/RoutePrerequisite.h"
#endif
#include "mc/client/gui/oreui/routing/RouteDataParser.h"
#include "mc/client/gui/oreui/routing/RouteFlags.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ISceneStack;
class SceneFactory;
namespace OreUI { class IEntryPoint; }
namespace OreUI { class IRouteMatcher; }
namespace OreUI { struct Route; }
namespace OreUI { struct RouteData; }
namespace OreUI { struct RouteJsonMetadata; }
// clang-format on

namespace OreUI {

class RouterConfiguration {
public:
    // RouterConfiguration inner types declare
    // clang-format off
    struct EntryPoint;
    // clang-format on

    // RouterConfiguration inner types define
    struct EntryPoint {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string const                     route;
        ::OreUI::EntryPoints::RouteFlags const  flags;
        ::std::unique_ptr<::OreUI::IEntryPoint> definition;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI EntryPoint(
            ::std::string const&                    route,
            ::OreUI::EntryPoints::RouteFlags const  flags,
            ::std::unique_ptr<::OreUI::IEntryPoint> definition
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        EntryPoint(
            ::std::string const&                    route,
            ::OreUI::EntryPoints::RouteFlags const  flags,
            ::std::unique_ptr<::OreUI::IEntryPoint> definition
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        EntryPoint();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(
            ::std::string const&                    route,
            ::OreUI::EntryPoints::RouteFlags const  flags,
            ::std::unique_ptr<::OreUI::IEntryPoint> definition
        );
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::RouteDataParser                                mRouteDataParser;
    ::std::function<bool()>                                 mIsUsingWebComponentsGameplayScreens;
    ::std::vector<::OreUI::RouteJsonMetadata>               mCurrentRouteJsonMetadata;
    ::std::vector<::OreUI::Route>                           mDefaultRoutes;
    ::std::vector<::OreUI::Route>                           mInGameRoutes;
    ::std::vector<::OreUI::Route>                           mOutOfGameRoutes;
    ::std::vector<::OreUI::RouterConfiguration::EntryPoint> mEntryPoints;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RouterConfiguration(
        ::OreUI::RouteDataParser&& routeDataParser,
        ::std::function<bool()>    isUsingWebComponentsGameplayScreens
    );

    MCNAPI RouterConfiguration(::OreUI::RouterConfiguration&&);

    MCNAPI ~RouterConfiguration();

#if defined(LL_PLAT_A)
    MCNAPI void _addDefaultRoute(
        ::std::string const&       fileName,
        ::std::string const&       route,
        ::OreUI::RouteMode         mode,
        ::OreUI::RoutePrerequisite prerequisite
    );

    MCNAPI void _addRoute(
        ::std::vector<::OreUI::Route>& routes,
        ::std::string const&           fileName,
        ::std::string const&           route,
        ::OreUI::RouteMode             mode,
        ::OreUI::RoutePrerequisite     prerequisite
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _fillRoutes(::std::vector<::OreUI::RouteData> const& routeData);
#endif

    MCNAPI ::std::unique_ptr<::OreUI::IRouteMatcher> createRouteMatcher(
        ::SceneFactory&                                     sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& sceneStack,
        ::OreUI::EntryPoints::RouteFlags                    scope
    ) const;

    MCNAPI ::std::tuple<::std::vector<::OreUI::RouteData>, ::std::vector<::OreUI::RouteJsonMetadata>>
    getRouteData() const;

    MCNAPI bool reload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RouterConfiguration(::OreUI::RouterConfiguration const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RouterConfiguration& operator=(RouterConfiguration const&);
    RouterConfiguration();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::OreUI::RouteDataParser&& routeDataParser,
        ::std::function<bool()>    isUsingWebComponentsGameplayScreens
    );

    MCNAPI void* $constructor(::OreUI::RouterConfiguration&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
