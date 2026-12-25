#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ContextProxy.h"
#include "mc/deps/nether_net/ESessionError.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/nether_net/SignalingChannelId.h"
#endif
#include "mc/external/webrtc/PeerConnectionInterface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace NetherNet { class ConnectRequest; }
namespace NetherNet { class IIdentityAssertionGenerator; }
#endif
namespace NetherNet { class NetworkSessionManager; }
#if !defined(LL_PLAT_A)
namespace NetherNet { struct NetworkID; }
#endif
namespace webrtc { class DataChannelInterface; }
namespace webrtc { class RTCStatsReport; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace NetherNet {

class NetworkSession : public ::NetherNet::ContextProxy {
public:
    // NetworkSession inner types declare
    // clang-format off
    struct DisableTrickleIceTag;
    // clang-format on

    // NetworkSession inner types define
    enum class Direction : int {
        Incoming = 0,
        Outgoing = 1,
    };

    struct DisableTrickleIceTag {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                                          mUnke9ca81;
    ::ll::UntypedStorage<1, 1>                                          mUnk3ebc21;
    ::ll::UntypedStorage<1, 1>                                          mUnk9b0590;
    ::ll::UntypedStorage<8, 24>                                         mUnk41a6aa;
    ::ll::UntypedStorage<8, 8>                                          mUnk96d274;
    ::ll::UntypedStorage<8, 8>                                          mUnk3b6ce2;
    ::ll::UntypedStorage<8, 8>                                          mUnk53185c;
    ::ll::UntypedStorage<4, 4>                                          mUnk81fa83;
    ::ll::UntypedStorage<8, 8>                                          mUnka87f7b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(72, 64)>   mUnkceca99;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(72, 64)>   mUnk86d1a7;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(776, 800)> mUnkd2e133;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(400, 312)>                    mUnkb7f59b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                      mUnkff2f10;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                      mUnk8cfc07;
    ::ll::UntypedStorage<8, 24>                                         mUnkf2e311;
    ::ll::UntypedStorage<8, 24>                                         mUnk33c00d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                      mUnk766d4f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                      mUnke97ce7;
    ::ll::UntypedStorage<4, 8>                                          mUnkb869e7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                      mUnk5eb4d2;
    ::ll::UntypedStorage<8, 8>                                          mUnkf25690;
    ::ll::UntypedStorage<8, 16>                                         mUnk4cecb2;
    ::ll::UntypedStorage<8, 16>                                         mUnk2b8b1c;
    ::ll::UntypedStorage<8, 16>                                         mUnkb5561a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetworkSession() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void CheckUpdateStats();

    MCNAPI void CloseWithReason(::NetherNet::ESessionError error) const;

#if !defined(LL_PLAT_A)
    MCNAPI void InitializeIncoming(
        ::NetherNet::NetworkID                                      remoteID,
        ::NetherNet::ConnectRequest const&                          offer,
        ::NetherNet::SignalingChannelId                             preference,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identityGenerator
    );
#endif

    MCNAPI void _onDataChannel(::webrtc::scoped_refptr<::webrtc::DataChannelInterface> dataChannel);

    MCNAPI void _onStatsDelivered(::webrtc::RTCStatsReport const& report);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void onIceConnectionChange(::webrtc::PeerConnectionInterface::IceConnectionState newState);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkSession(::NetherNet::ContextProxy const&, ::NetherNet::NetworkSessionManager&);

    NetworkSession(
        ::NetherNet::ContextProxy const&,
        ::NetherNet::NetworkSessionManager&,
        ::NetherNet::NetworkSession::DisableTrickleIceTag
    );

    NetworkSession(::NetherNet::ContextProxy const&, ::NetherNet::NetworkSessionManager&, uint64);

    NetworkSession(
        ::NetherNet::ContextProxy const&,
        ::NetherNet::NetworkSessionManager&,
        uint64,
        ::NetherNet::NetworkSession::DisableTrickleIceTag
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkSession& operator=(NetworkSession const&);
    NetworkSession();
    NetworkSession(NetworkSession const&);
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

} // namespace NetherNet
