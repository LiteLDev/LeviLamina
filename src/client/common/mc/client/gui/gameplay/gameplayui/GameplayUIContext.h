#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/gameplayui/GameplayUIDebugData.h"
#include "mc/client/gui/gameplay/gameplayui/GameplayUIRouteHandler.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace GameplayUI { class ContainerAPI; }
namespace GameplayUI { class DataDrivenScreenAPI; }
// clang-format on

namespace GameplayUI {

struct GameplayUIContext : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::GameplayUI::GameplayUIRouteHandler                 routing;
    ::GameplayUI::GameplayUIDebugData                    debug;
    ::std::unique_ptr<::GameplayUI::ContainerAPI>        containerAPI;
    ::std::unique_ptr<::GameplayUI::DataDrivenScreenAPI> dataDrivenScreenAPI;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameplayUIContext() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void deinitializeAPI();

    MCNAPI void initializeAPI(::IClientInstance& client);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace GameplayUI
