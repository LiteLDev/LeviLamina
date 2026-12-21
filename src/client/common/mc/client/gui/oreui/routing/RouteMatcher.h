#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/IRouteMatcher.h"
#include "mc/client/gui/oreui/interface/RouteMode.h"
#include "mc/client/gui/oreui/interface/RoutePrerequisite.h"
#include "mc/client/gui/oreui/interface/RouteType.h"
#include "mc/client/gui/oreui/routing/RouteHistoryAction.h"

namespace OreUI {

class RouteMatcher : public ::OreUI::IRouteMatcher {
public:
    // RouteMatcher inner types declare
    // clang-format off
    struct DefaultRouteEntry;
    struct RedirectEntry;
    struct RouteEntry;
    // clang-format on

    // RouteMatcher inner types define
    using IsActiveCallback = ::std::function<bool()>;

    using OnMatchCallback = ::std::function<void(::std::string const&, ::OreUI::RouteHistoryAction)>;

    using RouteRedirectComposer = ::std::function<::std::string(::std::string const&)>;

    struct DefaultRouteEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string const baseScreenId;
        ::std::string const route;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI DefaultRouteEntry(::std::string const& baseScreenId, ::std::string const& route);

        MCNAPI DefaultRouteEntry(::OreUI::RouteMatcher::DefaultRouteEntry&&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        DefaultRouteEntry(::std::string const& baseScreenId, ::std::string const& route);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        DefaultRouteEntry& operator=(DefaultRouteEntry const&);
        DefaultRouteEntry();
        DefaultRouteEntry(DefaultRouteEntry const&);
#endif

#if defined(LL_PLAT_A)
        DefaultRouteEntry();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::std::string const& baseScreenId, ::std::string const& route);

        MCNAPI void* $constructor(::OreUI::RouteMatcher::DefaultRouteEntry&&);
#endif
        // NOLINTEND
    };

    struct RedirectEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string const                                  pattern;
        ::std::function<bool()>                              isActiveCallback;
        ::std::function<::std::string(::std::string const&)> composer;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI RedirectEntry(
            ::std::string const&                                 pattern,
            ::std::function<bool()>                              isActiveCallback,
            ::std::function<::std::string(::std::string const&)> composer
        );
#endif

        MCNAPI RedirectEntry(::OreUI::RouteMatcher::RedirectEntry const&);

#if defined(LL_PLAT_C)
        MCNAPI RedirectEntry(::OreUI::RouteMatcher::RedirectEntry&&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        RedirectEntry(
            ::std::string const&                                 pattern,
            ::std::function<bool()>                              isActiveCallback,
            ::std::function<::std::string(::std::string const&)> composer
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RedirectEntry& operator=(RedirectEntry const&);
        RedirectEntry();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(
            ::std::string const&                                 pattern,
            ::std::function<bool()>                              isActiveCallback,
            ::std::function<::std::string(::std::string const&)> composer
        );
#endif

        MCNAPI void* $constructor(::OreUI::RouteMatcher::RedirectEntry const&);

#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::OreUI::RouteMatcher::RedirectEntry&&);
#endif
        // NOLINTEND
    };

    struct RouteEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string const                                                      baseScreenId;
        ::std::string const                                                      pattern;
        ::OreUI::RouteType                                                       type;
        ::OreUI::RouteMode                                                       mode;
        ::OreUI::RoutePrerequisite                                               prerequisite;
        ::std::function<bool()>                                                  isActiveCallback;
        ::std::function<void(::std::string const&, ::OreUI::RouteHistoryAction)> matchCallback;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI RouteEntry(
            ::std::string const&                                                     baseScreenId,
            ::std::string const&                                                     pattern,
            ::OreUI::RouteType                                                       type,
            ::OreUI::RouteMode                                                       mode,
            ::OreUI::RoutePrerequisite                                               prerequisite,
            ::std::function<bool()>                                                  isActiveCallback,
            ::std::function<void(::std::string const&, ::OreUI::RouteHistoryAction)> matchCallback
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI RouteEntry(
            ::std::string const&                                                     baseScreenId,
            ::std::string const&                                                     pattern,
            ::OreUI::RouteType const                                                 type,
            ::OreUI::RouteMode const                                                 mode,
            ::OreUI::RoutePrerequisite const                                         prerequisite,
            ::std::function<bool()>                                                  isActiveCallback,
            ::std::function<void(::std::string const&, ::OreUI::RouteHistoryAction)> matchCallback
        );
#endif

        MCNAPI RouteEntry(::OreUI::RouteMatcher::RouteEntry const&);

#if defined(LL_PLAT_C)
        MCNAPI RouteEntry(::OreUI::RouteMatcher::RouteEntry&&);

        MCNAPI ~RouteEntry();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RouteEntry& operator=(RouteEntry const&);
        RouteEntry();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(
            ::std::string const&                                                     baseScreenId,
            ::std::string const&                                                     pattern,
            ::OreUI::RouteType                                                       type,
            ::OreUI::RouteMode                                                       mode,
            ::OreUI::RoutePrerequisite                                               prerequisite,
            ::std::function<bool()>                                                  isActiveCallback,
            ::std::function<void(::std::string const&, ::OreUI::RouteHistoryAction)> matchCallback
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::std::string const&                                                     baseScreenId,
            ::std::string const&                                                     pattern,
            ::OreUI::RouteType const                                                 type,
            ::OreUI::RouteMode const                                                 mode,
            ::OreUI::RoutePrerequisite const                                         prerequisite,
            ::std::function<bool()>                                                  isActiveCallback,
            ::std::function<void(::std::string const&, ::OreUI::RouteHistoryAction)> matchCallback
        );
#endif

        MCNAPI void* $constructor(::OreUI::RouteMatcher::RouteEntry const&);

#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::OreUI::RouteMatcher::RouteEntry&&);
#endif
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
    ::std::vector<::OreUI::RouteMatcher::RouteEntry>        mRoutes;
    ::std::vector<::OreUI::RouteMatcher::DefaultRouteEntry> mDefaultRoutes;
    ::std::vector<::OreUI::RouteMatcher::RedirectEntry>     mRedirects;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void navigateTo(::std::string const& route, ::OreUI::RouteHistoryAction action) const /*override*/;

    virtual ::std::string redirectIfNeeded(::std::string const& route) const /*override*/;

    virtual bool isSupported(::std::string const& route) const /*override*/;

    virtual bool areCompatible(::std::string const& routeA, ::std::string const& routeB) const /*override*/;

    virtual ::std::optional<::std::string> getDefaultRouteForFile(::std::string const& file) const /*override*/;

    virtual ::OreUI::RouteType getRouteType(::std::string const& route) const /*override*/;

    virtual ::OreUI::RouteMode getRouteMode(::std::string const& route) const /*override*/;

    virtual ::OreUI::RoutePrerequisite getRoutePrerequisite(::std::string const& route) const /*override*/;

    virtual ~RouteMatcher() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<::OreUI::RouteMatcher::RedirectEntry> _matchRedirect(::std::string const& route) const;

    MCNAPI ::std::optional<::OreUI::RouteMatcher::RouteEntry> _matchRoute(::std::string const& route) const;

    MCNAPI void addRedirect(
        ::std::string const&                                 path,
        ::std::function<bool()>                              isActiveCallback,
        ::std::function<::std::string(::std::string const&)> composer
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void addRoute(
        ::std::string const&                                                     baseScreenId,
        ::std::string const&                                                     pattern,
        ::OreUI::RouteType                                                       type,
        ::OreUI::RouteMode                                                       mode,
        ::OreUI::RoutePrerequisite                                               prerequisite,
        ::std::function<bool()>                                                  isActiveCallback,
        ::std::function<void(::std::string const&, ::OreUI::RouteHistoryAction)> matchCallback
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RouteMatcher() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $navigateTo(::std::string const& route, ::OreUI::RouteHistoryAction action) const;

    MCNAPI ::std::string $redirectIfNeeded(::std::string const& route) const;

    MCNAPI bool $isSupported(::std::string const& route) const;

    MCNAPI bool $areCompatible(::std::string const& routeA, ::std::string const& routeB) const;

    MCNAPI ::std::optional<::std::string> $getDefaultRouteForFile(::std::string const& file) const;

    MCNAPI ::OreUI::RouteType $getRouteType(::std::string const& route) const;

    MCNAPI ::OreUI::RouteMode $getRouteMode(::std::string const& route) const;

    MCNAPI ::OreUI::RoutePrerequisite $getRoutePrerequisite(::std::string const& route) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
