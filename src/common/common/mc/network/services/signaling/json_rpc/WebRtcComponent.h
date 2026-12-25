#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/network/services/signaling/IJsonRpcComponent.h"

// auto generated forward declare list
// clang-format off
class ISignalingJsonRpcInterop;
class TaskGroup;
namespace JsonRpc { class JsonRpcProvider; }
namespace PlayerMessaging { struct NetworkID; }
// clang-format on

namespace JsonRpc {

class WebRtcComponent : public ::IJsonRpcComponent, public ::std::enable_shared_from_this<::JsonRpc::WebRtcComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 8, ::std::unique_ptr<::TaskGroup> const> mTaskGroup;
    ::ll::TypedStorage<8, 24, ::std::vector<::std::unique_ptr<::std::string, ::std::function<void(::std::string*)>>>>
                                            mMethodRegistrations;
    ::ll::TypedStorage<8, 80, ::std::mutex> mNetworkIdTranslationMutex;
    ::ll::TypedStorage<8, 64, ::std::unordered_map<::NetherNet::NetworkID, ::PlayerMessaging::NetworkID>>
                                                                             mNetworkIdTranslationMap;
    ::ll::TypedStorage<8, 16, ::std::shared_ptr<::ISignalingJsonRpcInterop>> mInterop;
    ::ll::TypedStorage<8, 16, ::std::shared_ptr<::JsonRpc::JsonRpcProvider>> mProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initialize(::std::shared_ptr<::JsonRpc::JsonRpcProvider> provider) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCAPI void $initialize(::std::shared_ptr<::JsonRpc::JsonRpcProvider> provider);


    // NOLINTEND
};

} // namespace JsonRpc
