#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/PeerConnectionInterface.h"
#include "mc/external/webrtc/PeerConnectionObserver.h"
#include "mc/external/webrtc/RTCStatsCollectorCallback.h"
#include "mc/external/webrtc/RefCountInterface.h"
#include "mc/external/webrtc/RefCountedObject.h"
#include "mc/external/webrtc/RefCounter.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataChannelInterface; }
namespace webrtc { class IceCandidate; }
namespace webrtc { class RTCStatsReport; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace NetherNet {

class PeerConnectionObserver : public ::webrtc::RefCountedObject<::webrtc::RTCStatsCollectorCallback>,
                               public ::webrtc::PeerConnectionObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnke21506;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnkd69294;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnkf965d5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnkf23a4b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnkc19695;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnk42e9d5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void OnStatsDelivered(::webrtc::scoped_refptr<::webrtc::RTCStatsReport const> const& report) /*override*/;

    virtual void OnSignalingChange(::webrtc::PeerConnectionInterface::SignalingState) /*override*/;

    virtual void OnDataChannel(::webrtc::scoped_refptr<::webrtc::DataChannelInterface> dataChannel) /*override*/;

    virtual void OnIceConnectionChange(::webrtc::PeerConnectionInterface::IceConnectionState newState) /*override*/;

    virtual void OnIceGatheringChange(::webrtc::PeerConnectionInterface::IceGatheringState newState) /*override*/;

    virtual void OnIceCandidate(::webrtc::IceCandidate const* candidate) /*override*/;

    virtual void OnIceCandidateError(
        ::std::string const& address,
        int                  port,
        ::std::string const& url,
        int                  errorCode,
        ::std::string const& errorMessage
    ) /*override*/;

    virtual ~PeerConnectionObserver() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PeerConnectionObserver();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PeerConnectionObserver& operator=(PeerConnectionObserver const&);
    PeerConnectionObserver(PeerConnectionObserver const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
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
    MCNAPI void $OnStatsDelivered(::webrtc::scoped_refptr<::webrtc::RTCStatsReport const> const& report);

    MCNAPI void $OnSignalingChange(::webrtc::PeerConnectionInterface::SignalingState);

    MCNAPI void $OnDataChannel(::webrtc::scoped_refptr<::webrtc::DataChannelInterface> dataChannel);

    MCNAPI void $OnIceConnectionChange(::webrtc::PeerConnectionInterface::IceConnectionState newState);

    MCNAPI void $OnIceGatheringChange(::webrtc::PeerConnectionInterface::IceGatheringState newState);

    MCNAPI void $OnIceCandidate(::webrtc::IceCandidate const* candidate);

    MCNAPI void $OnIceCandidateError(
        ::std::string const& address,
        int                  port,
        ::std::string const& url,
        int                  errorCode,
        ::std::string const& errorMessage
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPeerConnectionObserver();
#endif
    // NOLINTEND
};

} // namespace NetherNet
