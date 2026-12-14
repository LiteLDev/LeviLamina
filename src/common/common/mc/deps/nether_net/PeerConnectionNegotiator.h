#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ContextProxy.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/external/webrtc/CreateSessionDescriptionObserver.h"
#include "mc/external/webrtc/RefCountInterface.h"
#include "mc/external/webrtc/RefCountedObject.h"
#include "mc/external/webrtc/RefCounter.h"
#include "mc/external/webrtc/SetLocalDescriptionObserverInterface.h"
#include "mc/external/webrtc/SetRemoteDescriptionObserverInterface.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { class CandidateAdd; }
namespace NetherNet { class ConnectError; }
namespace NetherNet { class ConnectRequest; }
namespace NetherNet { class ConnectResponse; }
namespace NetherNet { class PeerConnectionObserver; }
namespace webrtc { class PeerConnectionFactory; }
namespace webrtc { class RTCError; }
namespace webrtc { class SessionDescriptionInterface; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace NetherNet {

class PeerConnectionNegotiator : public ::NetherNet::ContextProxy {
public:
    // PeerConnectionNegotiator inner types declare
    // clang-format off
    struct CreateSessionObserver;
    struct SetLocalDescriptionObserver;
    struct SetRemoteDescriptionObserver;
    // clang-format on

    // PeerConnectionNegotiator inner types define
#if !defined(LL_PLAT_A)
    using SendSignalingMessage = ::brstd::move_only_function<void(::std::variant<
                                                                  ::NetherNet::ConnectRequest,
                                                                  ::NetherNet::ConnectResponse,
                                                                  ::NetherNet::ConnectError,
                                                                  ::NetherNet::CandidateAdd> const&) const>;
#endif
#if defined(LL_PLAT_A)
    using SendSignalingMessage = ::brstd::move_only_function<void(::std::variant<
                                                                  ::NetherNet::ConnectRequest,
                                                                  ::NetherNet::ConnectResponse,
                                                                  ::NetherNet::ConnectError,
                                                                  ::NetherNet::CandidateAdd> const&) const>;
#endif

    struct CreateSessionObserver : public ::webrtc::RefCountedObject<::webrtc::CreateSessionDescriptionObserver> {
    public:
        // CreateSessionObserver inner types define
#if !defined(LL_PLAT_A)
        using ErrorOr = ::webrtc::RTCErrorOr<::webrtc::SessionDescriptionInterface*>;

        using Signature =
            void(::std::reference_wrapper<::webrtc::RTCErrorOr<::webrtc::SessionDescriptionInterface*> const>);
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnkea6e16;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void OnSuccess(::webrtc::SessionDescriptionInterface* description) /*override*/;

        virtual void OnFailure(::webrtc::RTCError error) /*override*/;

        virtual ~CreateSessionObserver() /*override*/ = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CreateSessionObserver& operator=(CreateSessionObserver const&);
        CreateSessionObserver();
        CreateSessionObserver(CreateSessionObserver const&);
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
        MCNAPI void $OnSuccess(::webrtc::SessionDescriptionInterface* description);

        MCNAPI void $OnFailure(::webrtc::RTCError error);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    struct SetLocalDescriptionObserver
    : public ::webrtc::RefCountedObject<::webrtc::SetLocalDescriptionObserverInterface> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnk22bbe7;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void OnSetLocalDescriptionComplete(::webrtc::RTCError result) /*override*/;

        virtual ~SetLocalDescriptionObserver() /*override*/ = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SetLocalDescriptionObserver& operator=(SetLocalDescriptionObserver const&);
        SetLocalDescriptionObserver();
        SetLocalDescriptionObserver(SetLocalDescriptionObserver const&);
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
        MCNAPI void $OnSetLocalDescriptionComplete(::webrtc::RTCError result);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    struct SetRemoteDescriptionObserver
    : public ::webrtc::RefCountedObject<::webrtc::SetRemoteDescriptionObserverInterface> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnk49ccbe;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void OnSetRemoteDescriptionComplete(::webrtc::RTCError result) /*override*/;

        virtual ~SetRemoteDescriptionObserver() /*override*/ = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SetRemoteDescriptionObserver& operator=(SetRemoteDescriptionObserver const&);
        SetRemoteDescriptionObserver();
        SetRemoteDescriptionObserver(SetRemoteDescriptionObserver const&);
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
        MCNAPI void $OnSetRemoteDescriptionComplete(::webrtc::RTCError result);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk5d92ad;
    ::ll::UntypedStorage<8, 8>                     mUnk8473c6;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk8c7331, mUnk484f93);
    ::ll::UntypedStorage<8, 8>                     mUnk26e020;
    ::ll::UntypedStorage<8, 16>                    mUnk25e988;
    ::ll::UntypedStorage<8, 8>                     mUnkae28f5;
    ::ll::UntypedStorage<8, 8>                     mUnkd5518c;
    ::ll::UntypedStorage<8, 8>                     mUnk2a16b3;
    ::ll::UntypedStorage<8, 8>                     mUnk1edc24;
    ::ll::UntypedStorage<8, 48>                    mUnk7618d4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PeerConnectionNegotiator() /*override*/;

    virtual ::NetherNet::ESessionError checkTimeout(::std::chrono::seconds timeout) const;

    virtual void onRemoteAnswer(::NetherNet::ConnectResponse const& answer);

    virtual void onRemoteError(::NetherNet::ConnectError const& error);

    virtual void onRemoteIceCandidate(::NetherNet::CandidateAdd const& candidate) = 0;

    virtual void _onCreateSession(::webrtc::RTCErrorOr<::webrtc::SessionDescriptionInterface*> const& offerOrError) = 0;

    virtual void _onSetLocalDescription(::webrtc::RTCError result) = 0;

    virtual void _onSetRemoteDescription(::webrtc::RTCError result) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI PeerConnectionNegotiator(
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
    MCNAPI PeerConnectionNegotiator(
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
    PeerConnectionNegotiator& operator=(PeerConnectionNegotiator const&);
    PeerConnectionNegotiator();
    PeerConnectionNegotiator(PeerConnectionNegotiator const&);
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
    MCNAPI ::NetherNet::ESessionError $checkTimeout(::std::chrono::seconds timeout) const;

    MCNAPI void $onRemoteAnswer(::NetherNet::ConnectResponse const& answer);

    MCNAPI void $onRemoteError(::NetherNet::ConnectError const& error);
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
