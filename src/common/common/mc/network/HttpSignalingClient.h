#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/ISignalingInterface.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/deps/nether_net/signaling/MessageReceived.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class DispatcherInterface; }
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace NetherNet { struct ISignalingEventHandler; }
// clang-format on

class HttpSignalingClient : public ::NetherNet::ISignalingInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 336, ::TaskGroup>                                                        mTaskGroup;
    ::ll::TypedStorage<8, 24, ::NetherNet::NetworkID>                                              mRemoteId;
    ::ll::TypedStorage<8, 32, ::std::string>                                                       mServerUrl;
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface>> mDispatcher;
    ::ll::TypedStorage<
        8,
        128,
        ::Bedrock::PubSub::Publisher<
            void(::std::variant<::NetherNet::SignalingEvents::MessageReceived> const&),
            ::Bedrock::PubSub::ThreadModel::MultiThreaded,
            0>>
        mEventDispatcher;
    // NOLINTEND

#ifdef LL_PLAT_S
#else // LL_PLAT_C
public:
    // prevent constructor by default
    HttpSignalingClient();

#endif
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HttpSignalingClient() /*override*/ = default;

    virtual ::Bedrock::Threading::Async<::NetherNet::ESessionError>
    SendSignal(::NetherNet::NetworkID from, ::NetherNet::NetworkID to, ::std::string const& signal) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    RegisterEventHandler(::NetherNet::ISignalingEventHandler* handler) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#ifdef LL_PLAT_C
    MCAPI explicit HttpSignalingClient(::std::string serverUrl);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#ifdef LL_PLAT_C
    MCAPI void* $ctor(::std::string serverUrl);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#ifdef LL_PLAT_C
    MCAPI ::Bedrock::Threading::Async<::NetherNet::ESessionError>
    $SendSignal(::NetherNet::NetworkID from, ::NetherNet::NetworkID to, ::std::string const& signal);

    MCAPI ::Bedrock::PubSub::Subscription $RegisterEventHandler(::NetherNet::ISignalingEventHandler* handler);
#endif


    // NOLINTEND
};
