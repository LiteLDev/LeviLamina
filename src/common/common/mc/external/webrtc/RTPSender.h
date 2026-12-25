#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/RTPExtensionType.h"
#endif
#include "mc/external/webrtc/RtpRtcpInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Environment; }
namespace webrtc { class RtpPacketHistory; }
namespace webrtc { class RtpPacketSender; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { struct RtpExtensionSize; }
namespace webrtc { struct RtpState; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RTPSender {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnked587e;
    ::ll::UntypedStorage<8, 8>                     mUnka04fed;
    ::ll::UntypedStorage<1, 1>                     mUnk3529d4;
    ::ll::UntypedStorage<4, 4>                     mUnk73c2f5;
    ::ll::UntypedStorage<4, 8>                     mUnk61736d;
    ::ll::UntypedStorage<4, 8>                     mUnka870d3;
    ::ll::UntypedStorage<8, 8>                     mUnk100f4c;
    ::ll::UntypedStorage<8, 8>                     mUnke1baeb;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>  mUnk62b094;
    ::ll::UntypedStorage<1, 1>                     mUnkf05150;
    ::ll::UntypedStorage<8, 8>                     mUnke60a01;
    ::ll::UntypedStorage<1, 23>                    mUnk17b4d0;
    ::ll::UntypedStorage<8, 8>                     mUnk1283be;
    ::ll::UntypedStorage<8, 8>                     mUnk5fcfe2;
    ::ll::UntypedStorage<4, 4>                     mUnkdd1add;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk400ecb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk19f66e;
    ::ll::UntypedStorage<1, 1>                     mUnk84766b;
    ::ll::UntypedStorage<1, 1>                     mUnk4e9458;
    ::ll::UntypedStorage<1, 1>                     mUnk749893;
    ::ll::UntypedStorage<8, 8>                     mUnk898527;
    ::ll::UntypedStorage<4, 4>                     mUnk1121f5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk752346;
    ::ll::UntypedStorage<1, 1>                     mUnk101f40;
    ::ll::UntypedStorage<8, 8>                     mUnk3b7fc7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTPSender(
        ::webrtc::Environment const&                     env,
        ::webrtc::RtpRtcpInterface::Configuration const& config,
        ::webrtc::RtpPacketHistory*                      packet_history,
        ::webrtc::RtpPacketSender*                       packet_sender
    );

    MCNAPI ~RTPSender();

    MCNAPI ::std::unique_ptr<::webrtc::RtpPacketToSend> AllocatePacket(::webrtc::ArrayView<uint const> csrcs);

    MCNAPI ::std::unique_ptr<::webrtc::RtpPacketToSend> BuildRtxPacket(::webrtc::RtpPacketToSend const& packet);

    MCNAPI void DeregisterRtpHeaderExtension(::std::string_view uri);

    MCNAPI void EnqueuePackets(::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> packets);

    MCNAPI uint64 ExpectedPerPacketOverhead() const;

    MCNAPI uint64 FecOrPaddingPacketMaxRtpHeaderLength() const;

    MCNAPI ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>>
    GeneratePadding(uint64 target_size_bytes, bool media_has_been_sent, bool can_send_padding_on_media_ssrc);

    MCNAPI ::webrtc::RtpState GetRtpState() const;

    MCNAPI ::webrtc::RtpState GetRtxRtpState() const;

    MCNAPI bool IsAudioConfigured() const;

#if defined(LL_PLAT_A)
    MCNAPI bool IsRtpHeaderExtensionRegistered(::webrtc::RTPExtensionType type) const;
#endif

    MCNAPI uint64 MaxRtpPacketSize() const;

    MCNAPI void OnReceivedAckOnRtxSsrc(int64);

    MCNAPI void OnReceivedAckOnSsrc(int64);

    MCNAPI void OnReceivedNack(::std::vector<ushort> const& nack_sequence_numbers, int64 avg_rtt);

    MCNAPI int ReSendPacket(ushort packet_id);

    MCNAPI bool RegisterRtpHeaderExtension(::std::string_view uri, int id);

    MCNAPI uint64 RtxPacketOverhead() const;

    MCNAPI int RtxStatus() const;

    MCNAPI bool SendingMedia() const;

    MCNAPI void SetExtmapAllowMixed(bool extmap_allow_mixed);

    MCNAPI void SetMaxRtpPacketSize(uint64 max_packet_size);

    MCNAPI void SetMid(::std::string_view mid);

    MCNAPI void SetRtpState(::webrtc::RtpState const& rtp_state);

    MCNAPI void SetRtxPayloadType(int payload_type, int associated_payload_type);

    MCNAPI void SetRtxRtpState(::webrtc::RtpState const& rtp_state);

    MCNAPI void SetRtxStatus(int mode);

    MCNAPI void SetSendingMediaStatus(bool enabled);

    MCNAPI void SetTimestampOffset(uint timestamp);

    MCNAPI bool SupportsPadding() const;

    MCNAPI bool SupportsRtxPayloadPadding() const;

    MCNAPI uint TimestampOffset() const;

    MCNAPI void UpdateHeaderSizes();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RTPSender(::webrtc::RTPSender const&) = default;

    ::webrtc::RTPSender& operator=(::webrtc::RTPSender const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTPSender();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::ArrayView<::webrtc::RtpExtensionSize const> AudioExtensionSizes();
#endif

    MCNAPI static ::webrtc::ArrayView<::webrtc::RtpExtensionSize const> FecExtensionSizes();

#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::ArrayView<::webrtc::RtpExtensionSize const> VideoExtensionSizes();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Environment const&                     env,
        ::webrtc::RtpRtcpInterface::Configuration const& config,
        ::webrtc::RtpPacketHistory*                      packet_history,
        ::webrtc::RtpPacketSender*                       packet_sender
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
