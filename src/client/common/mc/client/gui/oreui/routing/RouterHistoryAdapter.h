#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/gui/oreui/routing/RouterAction.h"
#endif
#include "mc/client/gui/oreui/routing/RouterLocation.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace OreUI { class Router; }
// clang-format on

namespace OreUI {

class RouterHistoryAdapter {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::OreUI::Router> mRouter;
    ::OreUI::RouterLocation                   mCurrentLocationCache;
    ::OreUI::RouterLocation                   mFallbackLocation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RouterHistoryAdapter(::OreUI::Router& router);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription addObserver(
        ::std::function<void(
            ::std::optional<::OreUI::RouterLocation> const&,
            ::std::optional<::OreUI::RouterLocation> const&,
            ::OreUI::RouterAction
        )> callback
    ) const;

    MCNAPI ::std::string const& getAction() const;

    MCNAPI ::std::vector<::OreUI::RouterLocation> const& getFullRouterLocationHistory() const;

    MCNAPI uint getLength() const;

    MCNAPI ::OreUI::RouterLocation const& getLocation() const;

    MCNAPI void go(int n);

    MCNAPI void goBack();

    MCNAPI void push(::std::string const& route);

    MCNAPI void replace(::std::string const& route);

    MCNAPI ~RouterHistoryAdapter();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RouterHistoryAdapter();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::Router& router);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
