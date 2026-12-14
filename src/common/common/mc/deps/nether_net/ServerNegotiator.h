#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/PeerConnectionNegotiator.h"
#include "mc/external/webrtc/PeerConnectionInterface.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
#if !defined(LL_PLAT_A)
namespace Bedrock { template <typename T0> struct ErrorInfo; }
#endif
namespace NetherNet { class CandidateAdd; }
namespace NetherNet { class ConnectError; }
namespace NetherNet { class ConnectRequest; }
namespace NetherNet { class ConnectResponse; }
namespace NetherNet { class ContextProxy; }
namespace NetherNet { class PeerConnectionObserver; }
namespace webrtc { class IceCandidate; }
namespace webrtc { class PeerConnectionFactory; }
namespace webrtc { class RTCError; }
namespace webrtc { class SessionDescriptionInterface; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace NetherNet {

class ServerNegotiator : public ::NetherNet::PeerConnectionNegotiator {
public:
    // ServerNegotiator inner types define
    using OnComplete = ::brstd::move_only_function<void(
        ::Bedrock::Result<::webrtc::scoped_refptr<::webrtc::PeerConnectionInterface>, ::NetherNet::ESessionError>
    )>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk6e6d17;
    ::ll::UntypedStorage<8, 16>                    mUnkee6534;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnkc7c252;
    ::ll::UntypedStorage<8, 24>                    mUnkbc22ad;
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
    );

    virtual void _onSetRemoteDescription(::webrtc::RTCError result) /*override*/;

    virtual void
    _onCreateSession(::webrtc::RTCErrorOr<::webrtc::SessionDescriptionInterface*> const& answerOrError) /*override*/;

    virtual void _onSetLocalDescription(::webrtc::RTCError result) /*override*/;

    virtual void _onLocalIceCandidate(::webrtc::IceCandidate const* iceCandidate);

    virtual void onRemoteIceCandidate(::NetherNet::CandidateAdd const& candidate) /*override*/;

    virtual ~ServerNegotiator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ServerNegotiator(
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

    MCNAPI void _completeWithError(::Bedrock::ErrorInfo<::NetherNet::ESessionError> error);
#endif

    MCNAPI void _onIceConnectionChange(::webrtc::PeerConnectionInterface::IceConnectionState newState);

#if defined(LL_PLAT_A)
    MCNAPI ServerNegotiator(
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
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerNegotiator& operator=(ServerNegotiator const&);
    ServerNegotiator();
    ServerNegotiator(ServerNegotiator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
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
    MCNAPI void* $constructor(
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
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $createAnswer(
        ::webrtc::PeerConnectionInterface::RTCConfiguration const& config,
        ::NetherNet::ConnectRequest const&                         offer,
        ::brstd::move_only_function<void(
            ::Bedrock::Result<::webrtc::scoped_refptr<::webrtc::PeerConnectionInterface>, ::NetherNet::ESessionError>
        )>&&                                                       onComplete
    );

    MCNAPI void $_onSetRemoteDescription(::webrtc::RTCError result);

    MCNAPI void $_onCreateSession(::webrtc::RTCErrorOr<::webrtc::SessionDescriptionInterface*> const& answerOrError);

    MCNAPI void $_onSetLocalDescription(::webrtc::RTCError result);

    MCNAPI void $_onLocalIceCandidate(::webrtc::IceCandidate const* iceCandidate);

    MCNAPI void $onRemoteIceCandidate(::NetherNet::CandidateAdd const& candidate);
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
