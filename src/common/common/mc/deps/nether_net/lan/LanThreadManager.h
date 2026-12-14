#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ContextProxy.h"
#include "mc/deps/nether_net/ILanDiscovery.h"
#include "mc/deps/nether_net/lan/Controller.h"
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/webrtc/Thread.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace NetherNet { struct ILanEventHandler; }
namespace NetherNet { struct NetworkID; }
namespace sigslot { class single_threaded; }
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class SocketAddress; }
// clang-format on

namespace NetherNet {

#if !defined(LL_PLAT_A)
class LanThreadManager : public ::NetherNet::ContextProxy,
                         public ::webrtc::Thread,
                         public ::sigslot::has_slots<::sigslot::single_threaded>,
                         public ::NetherNet::ILanDiscovery,
                         public ::NetherNet::RunLoop::Controller
#else
class LanThreadManager : public ::NetherNet::ContextProxy,
                         public ::NetherNet::RunLoop::Controller,
                         public ::webrtc::Thread,
                         public ::sigslot::has_slots<::sigslot::single_threaded>,
                         public ::NetherNet::ILanDiscovery
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(144, 112)> mUnk6ab84f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnk9a9912;
    ::ll::UntypedStorage<8, 8>                       mUnkf58492;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>  mUnk52f203;
    ::ll::UntypedStorage<8, 8>                       mUnke32d8f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)>   mUnk9e5518;
    ::ll::UntypedStorage<8, 8>                       mUnk54d0a8;
    ::ll::UntypedStorage<8, 8>                       mUnk449e9b;
    ::ll::UntypedStorage<2, 2>                       mUnkf183e0;
    ::ll::UntypedStorage<8, 8>                       mUnkcb154a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnk1ca1ae;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnk793299;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LanThreadManager() /*override*/;

    virtual ::Bedrock::PubSub::Subscription RegisterEventHandler(::NetherNet::ILanEventHandler* handler) /*override*/;

    virtual bool IsBroadcastDiscoveryEnabled(::NetherNet::NetworkID id) /*override*/;

    virtual void EnableBroadcastDiscovery(::NetherNet::NetworkID id) /*override*/;

    virtual void DisableBroadcastDiscovery(::NetherNet::NetworkID id) /*override*/;

    virtual void AddLanHost(::NetherNet::NetworkID remote, ::std::string const& ipStr, int port) /*override*/;

    virtual void RemoveLanHost(::NetherNet::NetworkID remote) /*override*/;

    virtual void SendLanBroadcastResponse(
        ::webrtc::SocketAddress const& destination,
        ::NetherNet::NetworkID         from,
        ::std::string                  data
    ) /*override*/;

    virtual void SendSignalingMessageTo(
        ::NetherNet::NetworkID networkIdFrom,
        ::NetherNet::NetworkID networkIdTo,
        ::std::string          data
    ) /*override*/;

    virtual bool IsNetworkIdOnLan(::NetherNet::NetworkID networkId) /*override*/;

    virtual void Suspend() /*override*/;

    virtual void Resume() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void BroadcastTask();

    MCNAPI void CreateEncryptedBroadcastSocket();

    MCNAPI void OnNetworkDiscoveryComplete();

    MCNAPI ::std::error_code SendToHelper(
        ::std::unique_ptr<::webrtc::AsyncPacketSocket>& socket,
        void const*                                     data,
        uint64                                          size,
        ::webrtc::SocketAddress const&                  addr
    );

#if !defined(LL_PLAT_A)
    MCNAPI void Shutdown();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LanThreadManager(::NetherNet::ContextProxy const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LanThreadManager& operator=(LanThreadManager const&);
    LanThreadManager();
    LanThreadManager(LanThreadManager const&);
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
    MCNAPI ::Bedrock::PubSub::Subscription $RegisterEventHandler(::NetherNet::ILanEventHandler* handler);

    MCNAPI bool $IsBroadcastDiscoveryEnabled(::NetherNet::NetworkID id);

    MCNAPI void $EnableBroadcastDiscovery(::NetherNet::NetworkID id);

    MCNAPI void $DisableBroadcastDiscovery(::NetherNet::NetworkID id);

    MCNAPI void $AddLanHost(::NetherNet::NetworkID remote, ::std::string const& ipStr, int port);

    MCNAPI void $RemoveLanHost(::NetherNet::NetworkID remote);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $SendLanBroadcastResponse(
        ::webrtc::SocketAddress const& destination,
        ::NetherNet::NetworkID         from,
        ::std::string                  data
    );

    MCNAPI void $SendSignalingMessageTo(
        ::NetherNet::NetworkID networkIdFrom,
        ::NetherNet::NetworkID networkIdTo,
        ::std::string          data
    );

    MCNAPI bool $IsNetworkIdOnLan(::NetherNet::NetworkID networkId);

    MCNAPI void $Suspend();

    MCNAPI void $Resume();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForILanDiscovery();

    MCNAPI static void** $vftableForhas_slots();

    MCNAPI static void** $vftableForThread();
#endif
    // NOLINTEND
};

} // namespace NetherNet

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::NetherNet::LanThreadManager, $SendLanBroadcastResponse, void(::webrtc::SocketAddress const&, ::NetherNet::NetworkID, ::std::string), ::NetherNet::ILanDiscovery);
#endif
// clang-format on
// NOLINTEND
