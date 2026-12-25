#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/NetworkControllerInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Timestamp; }
namespace webrtc { struct GoogCcConfig; }
namespace webrtc { struct NetworkAvailability; }
namespace webrtc { struct NetworkControlUpdate; }
namespace webrtc { struct NetworkControllerConfig; }
namespace webrtc { struct NetworkRouteChange; }
namespace webrtc { struct NetworkStateEstimate; }
namespace webrtc { struct PacerConfig; }
namespace webrtc { struct ProbeClusterConfig; }
namespace webrtc { struct ProcessInterval; }
namespace webrtc { struct ReceivedPacket; }
namespace webrtc { struct RemoteBitrateReport; }
namespace webrtc { struct RoundTripTimeUpdate; }
namespace webrtc { struct SentPacket; }
namespace webrtc { struct StreamsConfig; }
namespace webrtc { struct TargetRateConstraints; }
namespace webrtc { struct TransportLossReport; }
namespace webrtc { struct TransportPacketsFeedback; }
// clang-format on

namespace webrtc {

class GoogCcNetworkController : public ::webrtc::NetworkControllerInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40>                    mUnk993931;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnk1fd308;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnk9fc916;
    ::ll::UntypedStorage<1, 1>                     mUnk8b17cf;
    ::ll::UntypedStorage<1, 1>                     mUnkd58c61;
    ::ll::UntypedStorage<1, 1>                     mUnke79c09;
    ::ll::UntypedStorage<8, 88>                    mUnk9fd6b5;
    ::ll::UntypedStorage<1, 1>                     mUnk52e6e7;
    ::ll::UntypedStorage<8, 8>                     mUnk5b0fcd;
    ::ll::UntypedStorage<8, 8>                     mUnkd9be63;
    ::ll::UntypedStorage<8, 8>                     mUnkcc0891;
    ::ll::UntypedStorage<8, 128>                   mUnk675547;
    ::ll::UntypedStorage<8, 8>                     mUnkf03ba3;
    ::ll::UntypedStorage<8, 8>                     mUnk240842;
    ::ll::UntypedStorage<8, 8>                     mUnk31f98e;
    ::ll::UntypedStorage<8, 8>                     mUnkaf950e;
    ::ll::UntypedStorage<8, 8>                     mUnkc9e6c8;
    ::ll::UntypedStorage<8, 184>                   mUnkd04528;
    ::ll::UntypedStorage<8, 8>                     mUnkdf1604;
    ::ll::UntypedStorage<8, 8>                     mUnk1c10a6;
    ::ll::UntypedStorage<8, 8>                     mUnk2cba15;
    ::ll::UntypedStorage<8, 16>                    mUnk8dd5e1;
    ::ll::UntypedStorage<1, 1>                     mUnk4f7e31;
    ::ll::UntypedStorage<8, 144>                   mUnk7b48cf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnkb93758;
    ::ll::UntypedStorage<8, 8>                     mUnkd3a024;
    ::ll::UntypedStorage<8, 8>                     mUnk479992;
    ::ll::UntypedStorage<4, 4>                     mUnkb3b02c;
    ::ll::UntypedStorage<1, 2>                     mUnk695f95;
    ::ll::UntypedStorage<8, 8>                     mUnk1a106e;
    ::ll::UntypedStorage<8, 8>                     mUnk790742;
    ::ll::UntypedStorage<8, 8>                     mUnk363208;
    ::ll::UntypedStorage<8, 8>                     mUnk1a38f9;
    ::ll::UntypedStorage<1, 1>                     mUnkc80683;
    ::ll::UntypedStorage<8, 16>                    mUnk195b43;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GoogCcNetworkController() /*override*/;

    virtual ::webrtc::NetworkControlUpdate OnNetworkAvailability(::webrtc::NetworkAvailability msg) /*override*/;

    virtual ::webrtc::NetworkControlUpdate OnNetworkRouteChange(::webrtc::NetworkRouteChange msg) /*override*/;

    virtual ::webrtc::NetworkControlUpdate OnProcessInterval(::webrtc::ProcessInterval msg) /*override*/;

    virtual ::webrtc::NetworkControlUpdate OnRemoteBitrateReport(::webrtc::RemoteBitrateReport msg) /*override*/;

    virtual ::webrtc::NetworkControlUpdate OnRoundTripTimeUpdate(::webrtc::RoundTripTimeUpdate msg) /*override*/;

    virtual ::webrtc::NetworkControlUpdate OnSentPacket(::webrtc::SentPacket sent_packet) /*override*/;

    virtual ::webrtc::NetworkControlUpdate OnReceivedPacket(::webrtc::ReceivedPacket) /*override*/;

    virtual ::webrtc::NetworkControlUpdate OnStreamsConfig(::webrtc::StreamsConfig msg) /*override*/;

    virtual ::webrtc::NetworkControlUpdate
    OnTargetRateConstraints(::webrtc::TargetRateConstraints constraints) /*override*/;

    virtual ::webrtc::NetworkControlUpdate OnTransportLossReport(::webrtc::TransportLossReport msg) /*override*/;

    virtual ::webrtc::NetworkControlUpdate
    OnTransportPacketsFeedback(::webrtc::TransportPacketsFeedback report) /*override*/;

    virtual ::webrtc::NetworkControlUpdate OnNetworkStateEstimate(::webrtc::NetworkStateEstimate msg) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GoogCcNetworkController(::webrtc::NetworkControllerConfig config, ::webrtc::GoogCcConfig goog_cc_config);

    MCNAPI void ClampConstraints();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::NetworkControlUpdate GetNetworkState(::webrtc::Timestamp at_time) const;
#endif

    MCNAPI ::webrtc::PacerConfig GetPacingRates(::webrtc::Timestamp at_time) const;

    MCNAPI void MaybeTriggerOnNetworkChanged(::webrtc::NetworkControlUpdate* update, ::webrtc::Timestamp at_time);

    MCNAPI ::std::vector<::webrtc::ProbeClusterConfig>
    ResetConstraints(::webrtc::TargetRateConstraints new_constraints);

    MCNAPI void SetNetworkStateEstimate(::std::optional<::webrtc::NetworkStateEstimate> estimate);

    MCNAPI void UpdateCongestionWindowSize();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GoogCcNetworkController() = default;

    GoogCcNetworkController(::webrtc::GoogCcNetworkController const&) = default;

    ::webrtc::GoogCcNetworkController& operator=(::webrtc::GoogCcNetworkController const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::NetworkControllerConfig config, ::webrtc::GoogCcConfig goog_cc_config);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::NetworkControlUpdate $OnNetworkAvailability(::webrtc::NetworkAvailability msg);

    MCNAPI ::webrtc::NetworkControlUpdate $OnNetworkRouteChange(::webrtc::NetworkRouteChange msg);

    MCNAPI ::webrtc::NetworkControlUpdate $OnProcessInterval(::webrtc::ProcessInterval msg);

    MCNAPI ::webrtc::NetworkControlUpdate $OnRemoteBitrateReport(::webrtc::RemoteBitrateReport msg);

    MCNAPI ::webrtc::NetworkControlUpdate $OnRoundTripTimeUpdate(::webrtc::RoundTripTimeUpdate msg);

    MCNAPI ::webrtc::NetworkControlUpdate $OnSentPacket(::webrtc::SentPacket sent_packet);

    MCNAPI ::webrtc::NetworkControlUpdate $OnReceivedPacket(::webrtc::ReceivedPacket);

    MCNAPI ::webrtc::NetworkControlUpdate $OnStreamsConfig(::webrtc::StreamsConfig msg);

    MCNAPI ::webrtc::NetworkControlUpdate $OnTargetRateConstraints(::webrtc::TargetRateConstraints constraints);

    MCNAPI ::webrtc::NetworkControlUpdate $OnTransportLossReport(::webrtc::TransportLossReport msg);

    MCNAPI ::webrtc::NetworkControlUpdate $OnTransportPacketsFeedback(::webrtc::TransportPacketsFeedback report);

    MCNAPI ::webrtc::NetworkControlUpdate $OnNetworkStateEstimate(::webrtc::NetworkStateEstimate msg);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
