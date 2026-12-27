#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/deps/nether_net/p2p/NetworkID.h"
#include "mc/deps/nether_net/realms/NetworkID.h"
#include "mc/network/services/signaling/IJsonRpcComponent.h"
#include "mc/network/services/signaling/player_messaging/NetworkID.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
class ISignalingJsonRpcInterop;
namespace JsonRpc { class JsonRpcProvider; }
// clang-format on

namespace JsonRpc {

class WebRtcComponent : public ::IJsonRpcComponent, public ::std::enable_shared_from_this<::JsonRpc::WebRtcComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::TaskGroup> const                                                   mTaskGroup;
    ::std::vector<::std::unique_ptr<::std::string, ::std::function<void(::std::string*)>>> mMethodRegistrations;
    ::std::mutex                                                                           mNetworkIdTranslationMutex;
    ::std::unordered_map<::NetherNet::NetworkID, ::PlayerMessaging::NetworkID>             mNetworkIdTranslationMap;
    ::std::shared_ptr<::ISignalingJsonRpcInterop>                                          mInterop;
    ::std::shared_ptr<::JsonRpc::JsonRpcProvider>                                          mProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initialize(::std::shared_ptr<::JsonRpc::JsonRpcProvider> provider) /*override*/;

#if defined(LL_PLAT_A)
    virtual ~WebRtcComponent() /*override*/;
#else
    virtual ~WebRtcComponent() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit WebRtcComponent(::std::shared_ptr<::ISignalingJsonRpcInterop>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WebRtcComponent();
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $initialize(::std::shared_ptr<::JsonRpc::JsonRpcProvider> provider);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace JsonRpc
