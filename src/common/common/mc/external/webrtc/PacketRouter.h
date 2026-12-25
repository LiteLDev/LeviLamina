#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/PacingController.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class DataSize; }
#if defined(LL_PLAT_A)
namespace webrtc { class RtcpFeedbackSenderInterface; }
#endif
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { class RtpRtcpInterface; }
namespace webrtc { struct PacedPacketInfo; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
#if defined(LL_PLAT_A)
namespace webrtc::rtcp { class RtcpPacket; }
#endif
// clang-format on

namespace webrtc {

class PacketRouter : public ::webrtc::PacingController::PacketSender {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk4fae5c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk80466d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnka32acd;
    ::ll::UntypedStorage<8, 8>                     mUnk334532;
    ::ll::UntypedStorage<8, 24>                    mUnk4ff003;
    ::ll::UntypedStorage<8, 24>                    mUnk1a9278;
    ::ll::UntypedStorage<8, 24>                    mUnke4a3d3;
    ::ll::UntypedStorage<8, 8>                     mUnkb2358f;
    ::ll::UntypedStorage<8, 8>                     mUnk678034;
    ::ll::UntypedStorage<1, 1>                     mUnk3e85c7;
    ::ll::UntypedStorage<1, 1>                     mUnkba24d4;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnkdfab00;
    ::ll::UntypedStorage<8, 24>                    mUnk307d58;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk881dc5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PacketRouter() /*override*/;

    virtual void SendPacket(
        ::std::unique_ptr<::webrtc::RtpPacketToSend> packet,
        ::webrtc::PacedPacketInfo const&             cluster_info
    ) /*override*/;

    virtual ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> FetchFec() /*override*/;

    virtual ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>>
    GeneratePadding(::webrtc::DataSize size) /*override*/;

    virtual void OnAbortedRetransmissions(uint ssrc, ::webrtc::ArrayView<ushort const> sequence_numbers) /*override*/;

    virtual ::std::optional<uint> GetRtxSsrcForMedia(uint ssrc) const /*override*/;

    virtual void OnBatchComplete() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacketRouter();

#if defined(LL_PLAT_A)
    MCNAPI void AddReceiveRtpModule(::webrtc::RtcpFeedbackSenderInterface* rtcp_sender, bool remb_candidate);

    MCNAPI void AddRembModuleCandidate(::webrtc::RtcpFeedbackSenderInterface* candidate_module, bool media_sender);
#endif

    MCNAPI void AddSendRtpModule(::webrtc::RtpRtcpInterface* rtp_module, bool remb_candidate);

    MCNAPI void AddSendRtpModuleToMap(::webrtc::RtpRtcpInterface* rtp_module, uint ssrc);

    MCNAPI void ConfigureForRfc8888Feedback(bool send_rtp_packets_as_ect1);

    MCNAPI void DetermineActiveRembModule();

#if defined(LL_PLAT_A)
    MCNAPI void
    MaybeRemoveRembModuleCandidate(::webrtc::RtcpFeedbackSenderInterface* candidate_module, bool media_sender);
#endif

    MCNAPI void RegisterNotifyBweCallback(
        ::absl::AnyInvocable<void(::webrtc::RtpPacketToSend const&, ::webrtc::PacedPacketInfo const&)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void RemoveReceiveRtpModule(::webrtc::RtcpFeedbackSenderInterface* rtcp_sender);
#endif

    MCNAPI void RemoveSendRtpModule(::webrtc::RtpRtcpInterface* rtp_module);

    MCNAPI void RemoveSendRtpModuleFromMap(uint ssrc);

#if defined(LL_PLAT_A)
    MCNAPI void SendCombinedRtcpPacket(::std::vector<::std::unique_ptr<::webrtc::rtcp::RtcpPacket>> packets);

    MCNAPI void SendRemb(int64 bitrate_bps, ::std::vector<uint> ssrcs);
#endif

    MCNAPI bool SupportsRtxPayloadPadding() const;

    MCNAPI void UnsetActiveRembModule();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PacketRouter(::webrtc::PacketRouter const&) = default;

    ::webrtc::PacketRouter& operator=(::webrtc::PacketRouter const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void
    $SendPacket(::std::unique_ptr<::webrtc::RtpPacketToSend> packet, ::webrtc::PacedPacketInfo const& cluster_info);

    MCNAPI ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> $FetchFec();

    MCNAPI ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> $GeneratePadding(::webrtc::DataSize size);

    MCNAPI void $OnAbortedRetransmissions(uint ssrc, ::webrtc::ArrayView<ushort const> sequence_numbers);

    MCNAPI ::std::optional<uint> $GetRtxSsrcForMedia(uint ssrc) const;

    MCNAPI void $OnBatchComplete();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
