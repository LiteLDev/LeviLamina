#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/routing/RouteHistoryAction.h"
#include "mc/client/gui/oreui/routing/RouterAction.h"
#include "mc/client/gui/oreui/routing/RouterHistory.h"
#include "mc/client/gui/oreui/routing/RouterLocation.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
class AbstractScene;
class ISceneStack;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace OreUI { class IRouteMatcher; }
namespace OreUI { class IRoutePrerequisiteHandler; }
namespace OreUI { class RouterEventing; }
// clang-format on

namespace OreUI {

class Router {
public:
    // Router inner types declare
    // clang-format off
    struct DeferredChangeNotification;
    // clang-format on

    // Router inner types define
    enum class RouterPushMode : int {
        Normal = 0,
        Flux   = 1,
    };

#if defined(LL_PLAT_C)
    using OnRouteChangedCallback = void(
        ::std::optional<::OreUI::RouterLocation> const&,
        ::std::optional<::OreUI::RouterLocation> const&,
        ::OreUI::RouterAction
    );
#endif

    struct DeferredChangeNotification {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<::OreUI::RouterLocation> mOldLocation;
        ::std::optional<::OreUI::RouterLocation> mCurrentLocation;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~DeferredChangeNotification();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        DeferredChangeNotification(
            ::std::optional<::OreUI::RouterLocation> const&,
            ::std::optional<::OreUI::RouterLocation> const&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DeferredChangeNotification();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::RouterHistory                          mHistory;
    ::std::unique_ptr<::OreUI::IRouteMatcher const> mRouteMatcher;
    ::Bedrock::NotNullNonOwnerPtr<::ISceneStack>    mSceneStack;
    ::Bedrock::PubSub::Publisher<
        void(
            ::std::optional<::OreUI::RouterLocation> const&,
            ::std::optional<::OreUI::RouterLocation> const&,
            ::OreUI::RouterAction
        ),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
                                                               mOnRouteChangedPublisher;
    ::std::unique_ptr<::OreUI::IRoutePrerequisiteHandler>      mPrerequisiteHandler;
    ::std::unique_ptr<::OreUI::RouterEventing>                 mEventing;
    bool                                                       mIsNotifyingListeners;
    ::std::vector<::OreUI::Router::DeferredChangeNotification> mDeferredChangeNotifications;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Router(
        ::std::unique_ptr<::OreUI::IRouteMatcher const>       routeMatcher,
        ::std::unique_ptr<::OreUI::IRoutePrerequisiteHandler> prerequisiteHandler,
        ::std::unique_ptr<::OreUI::RouterEventing>            routerEventing,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const&   sceneStack
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~Router();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::OreUI::RouterLocation> _buildProjectedHistory() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _onChange(
        ::std::optional<::OreUI::RouterLocation> const& oldLocation,
        ::std::optional<::OreUI::RouterLocation> const& currentLocation
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool _pushRoute(::std::string const& route, ::OreUI::Router::RouterPushMode mode);

    MCNAPI void _replaceCurrentRouteInHistory(
        ::std::string const&                      newRoute,
        ::OreUI::RouteHistoryAction               action,
        ::std::shared_ptr<::AbstractScene> const& scene
    );

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription addObserver(
        ::std::function<void(
            ::std::optional<::OreUI::RouterLocation> const&,
            ::std::optional<::OreUI::RouterLocation> const&,
            ::OreUI::RouterAction
        )> const& callback
    );

    MCNAPI bool areRoutesCompatible(::std::string const& routeA, ::std::string const& routeB) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::optional<::OreUI::RouterLocation> getCurrentLocation() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> getFullHistory() const;

    MCNAPI ::std::vector<::OreUI::RouterLocation> const& getFullRouterLocationHistory() const;

    MCNAPI uint64 getHistoryLength() const;

    MCNAPI ::std::string const& getLastAction() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void goBack();

    MCNAPI bool isCurrentRoute(::std::string_view route) const;

#if defined(LL_PLAT_A)
    MCNAPI bool pushRoute(::std::string const& route);

    MCNAPI bool pushRouteWithFlux(::std::string const& route);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool replaceRoute(::std::string const& route);

    MCNAPI void replaceRouteMatcher(::std::unique_ptr<::OreUI::IRouteMatcher> newRouteMatcher);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Router(::OreUI::Router const&) = default;

    ::OreUI::Router& operator=(::OreUI::Router const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Router();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[14]> BEDROCK_PREFIX();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::OreUI::IRouteMatcher const>       routeMatcher,
        ::std::unique_ptr<::OreUI::IRoutePrerequisiteHandler> prerequisiteHandler,
        ::std::unique_ptr<::OreUI::RouterEventing>            routerEventing,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const&   sceneStack
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace OreUI
