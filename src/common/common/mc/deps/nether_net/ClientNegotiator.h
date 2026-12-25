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

class ClientNegotiator : public ::NetherNet::PeerConnectionNegotiator {
public:
    // ClientNegotiator inner types define
    using OnComplete = ::brstd::move_only_function<void(
        ::Bedrock::Result<::webrtc::scoped_refptr<::webrtc::PeerConnectionInterface>, ::NetherNet::ESessionError>
    )>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnke41342;
    ::ll::UntypedStorage<8, 16>                    mUnkfd3815;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnke8ce7c;
    ::ll::UntypedStorage<8, 24>                    mUnkab4441;
    ::ll::UntypedStorage<8, 16>                    mUnk22cb9b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void createOffer(
        ::webrtc::PeerConnectionInterface::RTCConfiguration const& config,
        ::brstd::move_only_function<void(
            ::Bedrock::Result<::webrtc::scoped_refptr<::webrtc::PeerConnectionInterface>, ::NetherNet::ESessionError>
        )>&&                                                       onComplete
    );

    virtual ::NetherNet::ESessionError checkTimeout(::std::chrono::seconds timeout) const /*override*/;

    virtual void
    _onCreateSession(::webrtc::RTCErrorOr<::webrtc::SessionDescriptionInterface*> const& offerOrError) /*override*/;

    virtual void _onSetLocalDescription(::webrtc::RTCError result) /*override*/;

    virtual void onRemoteAnswer(::NetherNet::ConnectResponse const& answer) /*override*/;

    virtual void onRemoteError(::NetherNet::ConnectError const& error) /*override*/;

    virtual void _onSetRemoteDescription(::webrtc::RTCError result) /*override*/;

    virtual void _onLocalIceCandidate(::webrtc::IceCandidate const* iceCandidate);

    virtual void onRemoteIceCandidate(::NetherNet::CandidateAdd const& candidate) /*override*/;

    virtual ~ClientNegotiator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ClientNegotiator(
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

    MCNAPI void _onIceConnectionChanged(::webrtc::PeerConnectionInterface::IceConnectionState newState);

#if defined(LL_PLAT_A)
    MCNAPI ClientNegotiator(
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
    ClientNegotiator& operator=(ClientNegotiator const&);
    ClientNegotiator();
    ClientNegotiator(ClientNegotiator const&);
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
    MCNAPI void $createOffer(
        ::webrtc::PeerConnectionInterface::RTCConfiguration const& config,
        ::brstd::move_only_function<void(
            ::Bedrock::Result<::webrtc::scoped_refptr<::webrtc::PeerConnectionInterface>, ::NetherNet::ESessionError>
        )>&&                                                       onComplete
    );

    MCNAPI ::NetherNet::ESessionError $checkTimeout(::std::chrono::seconds timeout) const;

    MCNAPI void $_onCreateSession(::webrtc::RTCErrorOr<::webrtc::SessionDescriptionInterface*> const& offerOrError);

    MCNAPI void $_onSetLocalDescription(::webrtc::RTCError result);

    MCNAPI void $onRemoteAnswer(::NetherNet::ConnectResponse const& answer);

    MCNAPI void $onRemoteError(::NetherNet::ConnectError const& error);

    MCNAPI void $_onSetRemoteDescription(::webrtc::RTCError result);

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
