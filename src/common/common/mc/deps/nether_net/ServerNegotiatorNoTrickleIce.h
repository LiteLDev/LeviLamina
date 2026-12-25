#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/PeerConnectionNegotiator.h"
#include "mc/deps/nether_net/ServerNegotiator.h"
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

class ServerNegotiatorNoTrickleIce : public ::NetherNet::ServerNegotiator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk196553;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk51229d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void createAnswer(
        ::webrtc::PeerConnectionInterface::RTCConfiguration const& config,
        ::NetherNet::ConnectRequest const&                         offer,
        ::brstd::move_only_function<void(
            ::Bedrock::Result<::webrtc::scoped_refptr<::webrtc::PeerConnectionInterface>, ::NetherNet::ESessionError>
        )>&&                                                       onComplete
    ) /*override*/;

    virtual void _onSetLocalDescription(::webrtc::RTCError result) /*override*/;

    virtual void _onLocalIceCandidate(::webrtc::IceCandidate const* iceCandidate) /*override*/;

    virtual ~ServerNegotiatorNoTrickleIce() /*override*/ = default;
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
    ServerNegotiatorNoTrickleIce(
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
    ServerNegotiatorNoTrickleIce(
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
    ServerNegotiatorNoTrickleIce& operator=(ServerNegotiatorNoTrickleIce const&);
    ServerNegotiatorNoTrickleIce();
    ServerNegotiatorNoTrickleIce(ServerNegotiatorNoTrickleIce const&);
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
    MCNAPI void $createAnswer(
        ::webrtc::PeerConnectionInterface::RTCConfiguration const& config,
        ::NetherNet::ConnectRequest const&                         offer,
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
