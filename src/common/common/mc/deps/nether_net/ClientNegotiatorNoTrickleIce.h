#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/nether_net/ClientNegotiator.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/PeerConnectionNegotiator.h"
#include "mc/external/webrtc/IceCandidate.h"
#include "mc/external/webrtc/PeerConnectionInterface.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace NetherNet { class CandidateAdd; }
namespace NetherNet { class ConnectError; }
namespace NetherNet { class ConnectRequest; }
namespace NetherNet { class ConnectResponse; }
namespace NetherNet { class ContextProxy; }
namespace NetherNet { class PeerConnectionObserver; }
namespace webrtc { class PeerConnectionFactory; }
namespace webrtc { class RTCError; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace NetherNet {

class ClientNegotiatorNoTrickleIce : public ::NetherNet::ClientNegotiator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnke62ca9;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk175082;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void createOffer(
        ::webrtc::PeerConnectionInterface::RTCConfiguration const& config,
        ::brstd::move_only_function<void(
            ::Bedrock::Result<::webrtc::scoped_refptr<::webrtc::PeerConnectionInterface>, ::NetherNet::ESessionError>
        )>&&                                                       onComplete
    ) /*override*/;

    virtual void _onSetLocalDescription(::webrtc::RTCError result) /*override*/;

    virtual void _onLocalIceCandidate(::webrtc::IceCandidate const* iceCandidate) /*override*/;

    virtual ~ClientNegotiatorNoTrickleIce() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _onIceGatheringChange(::webrtc::PeerConnectionInterface::IceGatheringState newState);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ClientNegotiatorNoTrickleIce(
        ::NetherNet::ContextProxy const&                                           ctx,
        ::webrtc::scoped_refptr<::webrtc::PeerConnectionFactory>                   factory,
        ::webrtc::scoped_refptr<::NetherNet::PeerConnectionObserver>               observer,
        ::brstd::move_only_function<void(::std::variant<
                                         ::NetherNet::ConnectRequest,
                                         ::NetherNet::ConnectResponse,
                                         ::NetherNet::ConnectError,
                                         ::NetherNet::CandidateAdd> const&) const> sendMessage,
        uint64                                                                     sessionId
    );
#endif

#if defined(LL_PLAT_A)
    ClientNegotiatorNoTrickleIce(
        ::NetherNet::ContextProxy const&,
        ::webrtc::scoped_refptr<::webrtc::PeerConnectionFactory>,
        ::webrtc::scoped_refptr<::NetherNet::PeerConnectionObserver>,
        ::brstd::move_only_function<void(::std::variant<
                                         ::NetherNet::ConnectRequest,
                                         ::NetherNet::ConnectResponse,
                                         ::NetherNet::ConnectError,
                                         ::NetherNet::CandidateAdd> const&) const>,
        uint64
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientNegotiatorNoTrickleIce& operator=(ClientNegotiatorNoTrickleIce const&);
    ClientNegotiatorNoTrickleIce();
    ClientNegotiatorNoTrickleIce(ClientNegotiatorNoTrickleIce const&);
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
    MCNAPI void $createOffer(
        ::webrtc::PeerConnectionInterface::RTCConfiguration const& config,
        ::brstd::move_only_function<void(
            ::Bedrock::Result<::webrtc::scoped_refptr<::webrtc::PeerConnectionInterface>, ::NetherNet::ESessionError>
        )>&&                                                       onComplete
    );

    MCNAPI void $_onSetLocalDescription(::webrtc::RTCError result);

    MCNAPI void $_onLocalIceCandidate(::webrtc::IceCandidate const* iceCandidate);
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
