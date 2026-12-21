#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/RouteMode.h"
#include "mc/client/gui/oreui/interface/RouteType.h"

// auto generated forward declare list
// clang-format off
class AbstractScene;
// clang-format on

namespace OreUI {

class RouterLocation {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::AbstractScene> mScene;
    ::std::string                    mUrl;
    ::std::string                    mPath;
    ::std::string                    mQuery;
    ::std::string                    mFragment;
    ::OreUI::RouteMode               mMode;
    ::OreUI::RouteType               mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RouterLocation(::OreUI::RouterLocation const&);

#if defined(LL_PLAT_C)
    MCNAPI RouterLocation(
        ::std::weak_ptr<::AbstractScene> scene,
        ::std::string const&             url,
        ::OreUI::RouteMode               mode,
        ::OreUI::RouteType               routeType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI RouterLocation(
        ::std::weak_ptr<::AbstractScene> const scene,
        ::std::string const&                   url,
        ::OreUI::RouteMode                     mode,
        ::OreUI::RouteType                     routeType
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~RouterLocation();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getFragment() const;

    MCNAPI ::OreUI::RouteMode getMode() const;

    MCNAPI ::std::string const& getPath() const;

    MCNAPI ::std::string const& getQuery() const;

    MCNAPI ::std::weak_ptr<::AbstractScene> getScene() const;

    MCNAPI bool getShouldSendTelemetryEvents() const;

    MCNAPI ::std::unordered_map<::std::string, ::std::string> getTelemetryEventProperties() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::string getTelemetryId() const;

#if defined(LL_PLAT_A)
    MCNAPI int getTelemetryScreenVersion() const;

    MCNAPI ::OreUI::RouteType getType() const;

    MCNAPI ::std::string const& getUrl() const;

    MCNAPI bool hasSameSceneAs(::OreUI::RouterLocation const& location) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool isValid() const;

#if defined(LL_PLAT_C)
    MCNAPI ::OreUI::RouterLocation& operator=(::OreUI::RouterLocation const&);

    MCNAPI ::OreUI::RouterLocation& operator=(::OreUI::RouterLocation&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setMode(::OreUI::RouteMode mode);

    MCNAPI bool _isRealmsStoriesScreen(::std::string const& routeName) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RouterLocation();
#endif

#if defined(LL_PLAT_A)
    RouterLocation& operator=(RouterLocation const&);
    RouterLocation();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static bool _isRealmsStoriesScreen(::std::string const& routeName);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::RouterLocation const&);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::weak_ptr<::AbstractScene> scene,
        ::std::string const&             url,
        ::OreUI::RouteMode               mode,
        ::OreUI::RouteType               routeType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::weak_ptr<::AbstractScene> const scene,
        ::std::string const&                   url,
        ::OreUI::RouteMode                     mode,
        ::OreUI::RouteType                     routeType
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace OreUI
