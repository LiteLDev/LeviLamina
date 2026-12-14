#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/world/WorldPingStatus.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
struct NetworkWorldInfo;
// clang-format on

namespace OreUI {

struct NetworkWorldData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string          id;
    ::std::string          name;
    ::std::string          description;
    ::std::string          address;
    ::std::string          msgOfTheDay;
    int                    port;
    ::std::string          ping;
    ::OreUI::AllowListPath imagePath;
    ::WorldPingStatus      pingStatus;
    int                    playerCount;
    int                    capacity;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) NetworkWorldData();

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~NetworkWorldData();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static ::OreUI::NetworkWorldData fromExternalServerWorld(::NetworkWorldInfo const& networkWorldInfo);

    MCNAPI static ::OreUI::NetworkWorldData fromThirdPartyWorld(
        ::NetworkWorldInfo const&                                  networkWorldInfo,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace OreUI
