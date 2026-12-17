#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/IRoutePrerequisiteHandler.h"
#include "mc/client/gui/oreui/interface/RoutePrerequisite.h"
#include "mc/client/gui/oreui/interface/RoutePrerequisiteState.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IMinecraftGame;
// clang-format on

namespace OreUI {

class RoutePrerequisiteHandler : public ::OreUI::IRoutePrerequisiteHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::IMinecraftGame&                                mMinecraftGame;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> mClient;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RoutePrerequisiteHandler() /*override*/;

    virtual ::OreUI::RoutePrerequisiteState
    handleRoutePrerequisites(::OreUI::RoutePrerequisite prerequisite, ::std::string const& newRoute) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RoutePrerequisiteHandler(
        ::IMinecraftGame&                                       minecraftGame,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RoutePrerequisiteHandler(
        ::IMinecraftGame&                                       minecraftGame,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RoutePrerequisiteHandler& operator=(RoutePrerequisiteHandler const&);
    RoutePrerequisiteHandler();
    RoutePrerequisiteHandler(RoutePrerequisiteHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::IMinecraftGame& minecraftGame, ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);
#endif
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
    MCNAPI ::OreUI::RoutePrerequisiteState
    $handleRoutePrerequisites(::OreUI::RoutePrerequisite prerequisite, ::std::string const& newRoute);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
