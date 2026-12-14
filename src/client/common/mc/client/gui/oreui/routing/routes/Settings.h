#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/SettingsModalType.h"
#include "mc/client/gui/SettingsTabIndex.h"
#include "mc/client/gui/oreui/interface/RouteType.h"
#include "mc/client/gui/oreui/routing/IEntryPoint.h"
#if defined(LL_PLAT_C)
#include "mc/deps/core/threading/TaskGroup.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ILevelListCache;
class ISceneStack;
class RealmsAPI;
class SceneFactory;
class ServerInstance;
#if defined(LL_PLAT_A)
class TaskGroup;
#endif
namespace OreUI { class RouteMatcher; }
namespace OreUI { struct RouteAction; }
namespace ui { class ScreenTechStackSelector; }
// clang-format on

namespace OreUI::EntryPoints {

class Settings : public ::OreUI::IEntryPoint {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::ILevelListCache&()> mGetLevelListCache;
    ::std::function<::ServerInstance*()>  mGetServerInstance;
    ::std::function<bool()>               mIsInGame;
    ::std::function<bool()>               mIsInServer;
    ::std::function<bool()>               mIsInRealms;
    ::std::unique_ptr<::TaskGroup>        mAsyncTaskGroup;
    ::std::weak_ptr<::RealmsAPI>          mRealms;
    ::ui::ScreenTechStackSelector&        mScreenTechStackSelector;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool shouldAddToConfiguration() const /*override*/;

    virtual void addToMatcher(
        ::OreUI::RouteMatcher&                              routeMatcher,
        ::SceneFactory&                                     sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& sceneStack
    ) const /*override*/;

    virtual ~Settings() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Settings(
        ::std::function<::ILevelListCache&()> getLevelListCache,
        ::std::function<::ServerInstance*()>  getServerInstance,
        ::std::function<bool()>               isInGame,
        ::std::function<bool()>               isInServer,
        ::std::function<bool()>               isInRealms,
        ::std::weak_ptr<::RealmsAPI>          realms,
        ::ui::ScreenTechStackSelector&        screenTechStackSelector
    );

    MCNAPI void _navigateToScreen(
        ::SettingsTabIndex                                  tabIndex,
        ::std::string const&                                path,
        ::SceneFactory&                                     sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& sceneStack,
        ::OreUI::RouteAction const&                         routeAction,
        bool                                                fullscreen,
        bool                                                skipLegacyProgress,
        bool                                                legacySyncOnly
    ) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Settings& operator=(Settings const&);
    Settings();
    Settings(Settings const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::std::string>
    composeRoute(::SettingsTabIndex tabIndex, ::OreUI::RouteType routeType);

    MCNAPI static ::std::string defaultRoute();

    MCNAPI static ::std::optional<::std::string>
    getRouteFromTabAndModal(::SettingsTabIndex tabIndex, ::SettingsModalType modalType);

    MCNAPI static ::std::optional<::SettingsTabIndex> getTabFromPath(::std::string const& path);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[9]> BASE_SCREEN_ID();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> OREUI_ROUTE();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[16]> OREUI_ROUTE();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> ROUTE();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[10]> ROUTE();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> STORAGE_LEGACY_ROUTE();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[25]> STORAGE_LEGACY_ROUTE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<::ILevelListCache&()> getLevelListCache,
        ::std::function<::ServerInstance*()>  getServerInstance,
        ::std::function<bool()>               isInGame,
        ::std::function<bool()>               isInServer,
        ::std::function<bool()>               isInRealms,
        ::std::weak_ptr<::RealmsAPI>          realms,
        ::ui::ScreenTechStackSelector&        screenTechStackSelector
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $shouldAddToConfiguration() const;

    MCNAPI void $addToMatcher(
        ::OreUI::RouteMatcher&                              routeMatcher,
        ::SceneFactory&                                     sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& sceneStack
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI::EntryPoints
