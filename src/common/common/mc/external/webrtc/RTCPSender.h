#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"
#include "mc/external/webrtc/RTCPPacketType.h"
#include "mc/external/webrtc/RtcpMode.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class DataRate; }
#endif
namespace webrtc { class Environment; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { class VideoBitrateAllocation; }
namespace webrtc { template <typename T0> class FunctionView; }
namespace webrtc::rtcp { class ReportBlock; }
namespace webrtc::rtcp { class RtcpPacket; }
namespace webrtc::rtcp { class TmmbItem; }
// clang-format on

namespace webrtc {

class RTCPSender {
public:
    // RTCPSender inner types declare
    // clang-format off
    struct Configuration;
    struct FeedbackState;
    class PacketSender;
    struct ReportFlag;
    class RtcpContext;
    // clang-format on

    // RTCPSender inner types define
    using BuilderFunc =
        void (webrtc::RTCPSender::*)(::webrtc::RTCPSender::RtcpContext const&, ::webrtc::RTCPSender::PacketSender&);

    struct Configuration {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                     mUnk7d220d;
        ::ll::UntypedStorage<4, 4>                     mUnkae462c;
        ::ll::UntypedStorage<8, 8>                     mUnk9750f5;
        ::ll::UntypedStorage<1, 1>                     mUnk846c91;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnk819c2b;
        ::ll::UntypedStorage<8, 8>                     mUnkc2681a;
        ::ll::UntypedStorage<8, 8>                     mUnk1a2098;
        ::ll::UntypedStorage<8, 8>                     mUnk2173ca;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Configuration();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Configuration& operator=(Configuration const&);
        Configuration();
        Configuration(Configuration const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct FeedbackState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnk4e24b1;
        ::ll::UntypedStorage<8, 8>  mUnk876a15;
        ::ll::UntypedStorage<8, 8>  mUnk67b805;
        ::ll::UntypedStorage<4, 4>  mUnk6acea3;
        ::ll::UntypedStorage<8, 8>  mUnkbf2ae3;
        ::ll::UntypedStorage<8, 24> mUnk6a2441;
        ::ll::UntypedStorage<8, 8>  mUnk5590e3;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI FeedbackState();

#if defined(LL_PLAT_A)
        MCNAPI FeedbackState(::webrtc::RTCPSender::FeedbackState const&);

        MCNAPI FeedbackState(::webrtc::RTCPSender::FeedbackState&&);
#endif

        MCNAPI ~FeedbackState();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        FeedbackState(::webrtc::RTCPSender::FeedbackState const&) = default;

        FeedbackState(::webrtc::RTCPSender::FeedbackState&&) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        FeedbackState& operator=(FeedbackState const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::RTCPSender::FeedbackState const&);

        MCNAPI void* $constructor(::webrtc::RTCPSender::FeedbackState&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class PacketSender {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16>   mUnk51135e;
        ::ll::UntypedStorage<8, 8>    mUnkf2560e;
        ::ll::UntypedStorage<8, 8>    mUnk151275;
        ::ll::UntypedStorage<1, 1500> mUnk9ffad6;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI
        PacketSender(::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback, uint64 max_packet_size);

        MCNAPI ~PacketSender();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        PacketSender(::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback, uint64 max_packet_size);

        ~PacketSender() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PacketSender& operator=(PacketSender const&);
        PacketSender();
        PacketSender(PacketSender const&);
#endif

#if defined(LL_PLAT_A)
        PacketSender& operator=(PacketSender const&);
        PacketSender();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void*
        $constructor(::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback, uint64 max_packet_size);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct ReportFlag {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk255ea5;
        ::ll::UntypedStorage<1, 1> mUnkcc3f3b;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ReportFlag(uint, bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ReportFlag& operator=(ReportFlag const&);
        ReportFlag();
        // NOLINTEND
    };

    class RtcpContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnke93612;
        ::ll::UntypedStorage<8, 16> mUnka37ddf;
        ::ll::UntypedStorage<8, 8>  mUnkbc6db5;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RtcpContext(::webrtc::RTCPSender::FeedbackState const&, ::webrtc::ArrayView<ushort const>, ::webrtc::Timestamp);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RtcpContext& operator=(RtcpContext const&);
        RtcpContext();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40>                    mUnk90d277;
    ::ll::UntypedStorage<1, 1>                     mUnk9e28cb;
    ::ll::UntypedStorage<4, 4>                     mUnk7bc841;
    ::ll::UntypedStorage<8, 8>                     mUnk9dd69f;
    ::ll::UntypedStorage<4, 4>                     mUnk337ed2;
    ::ll::UntypedStorage<8, 8>                     mUnk9192f2;
    ::ll::UntypedStorage<8, 8>                     mUnk871dab;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnkd217b9;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>  mUnk7e3ff8;
    ::ll::UntypedStorage<1, 1>                     mUnkf2c49d;
    ::ll::UntypedStorage<8, 16>                    mUnk49c87c;
    ::ll::UntypedStorage<4, 4>                     mUnkef7fa1;
    ::ll::UntypedStorage<4, 4>                     mUnk88819f;
    ::ll::UntypedStorage<8, 16>                    mUnk1803c5;
    ::ll::UntypedStorage<4, 4>                     mUnk669729;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdd4dc9;
    ::ll::UntypedStorage<8, 8>                     mUnk21d6d4;
    ::ll::UntypedStorage<8, 24>                    mUnk52b007;
    ::ll::UntypedStorage<1, 1>                     mUnk663147;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk73c342;
    ::ll::UntypedStorage<8, 8>                     mUnke65bfc;
    ::ll::UntypedStorage<8, 24>                    mUnkecaf34;
    ::ll::UntypedStorage<8, 24>                    mUnke730aa;
    ::ll::UntypedStorage<4, 4>                     mUnk1953a9;
    ::ll::UntypedStorage<4, 4>                     mUnk47cbd5;
    ::ll::UntypedStorage<8, 8>                     mUnk8b58de;
    ::ll::UntypedStorage<1, 1>                     mUnkb03c5c;
    ::ll::UntypedStorage<8, 8>                     mUnkd16d4d;
    ::ll::UntypedStorage<4, 20>                    mUnkc81bd4;
    ::ll::UntypedStorage<4, 12>                    mUnk496e9d;
    ::ll::UntypedStorage<4, 168>                   mUnkcaa369;
    ::ll::UntypedStorage<1, 1>                     mUnk436763;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkb810b5;
    ::ll::UntypedStorage<1, 1>                     mUnk1820bb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk14d5b4;
    ::ll::UntypedStorage<8, 16>                    mUnk8ed301;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTCPSender(::webrtc::Environment const& env, ::webrtc::RTCPSender::Configuration config);

    MCNAPI ~RTCPSender();

    MCNAPI bool AllVolatileFlagsConsumed() const;

#if defined(LL_PLAT_A)
    MCNAPI void BuildAPP(::webrtc::RTCPSender::RtcpContext const&, ::webrtc::RTCPSender::PacketSender& sender);
#endif

    MCNAPI void BuildBYE(::webrtc::RTCPSender::RtcpContext const&, ::webrtc::RTCPSender::PacketSender& sender);

    MCNAPI void
    BuildExtendedReports(::webrtc::RTCPSender::RtcpContext const& ctx, ::webrtc::RTCPSender::PacketSender& sender);

    MCNAPI void BuildFIR(::webrtc::RTCPSender::RtcpContext const&, ::webrtc::RTCPSender::PacketSender& sender);

    MCNAPI void
    BuildLossNotification(::webrtc::RTCPSender::RtcpContext const&, ::webrtc::RTCPSender::PacketSender& sender);

    MCNAPI void BuildNACK(::webrtc::RTCPSender::RtcpContext const& ctx, ::webrtc::RTCPSender::PacketSender& sender);

    MCNAPI void BuildPLI(::webrtc::RTCPSender::RtcpContext const&, ::webrtc::RTCPSender::PacketSender& sender);

    MCNAPI void BuildREMB(::webrtc::RTCPSender::RtcpContext const&, ::webrtc::RTCPSender::PacketSender& sender);

    MCNAPI void BuildRR(::webrtc::RTCPSender::RtcpContext const& ctx, ::webrtc::RTCPSender::PacketSender& sender);

    MCNAPI void BuildSDES(::webrtc::RTCPSender::RtcpContext const&, ::webrtc::RTCPSender::PacketSender& sender);

    MCNAPI void BuildSR(::webrtc::RTCPSender::RtcpContext const& ctx, ::webrtc::RTCPSender::PacketSender& sender);

    MCNAPI void BuildTMMBN(::webrtc::RTCPSender::RtcpContext const&, ::webrtc::RTCPSender::PacketSender& sender);

    MCNAPI void BuildTMMBR(::webrtc::RTCPSender::RtcpContext const& ctx, ::webrtc::RTCPSender::PacketSender& sender);

    MCNAPI ::std::optional<::webrtc::VideoBitrateAllocation>
    CheckAndUpdateLayerStructure(::webrtc::VideoBitrateAllocation const& bitrate) const;

    MCNAPI ::std::optional<int> ComputeCompoundRTCPPacket(
        ::webrtc::RTCPSender::FeedbackState const& feedback_state,
        ::webrtc::RTCPPacketType                   packet_type,
        ::webrtc::ArrayView<ushort const>          nacks,
        ::webrtc::RTCPSender::PacketSender&        sender
    );

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::TimeDelta ComputeTimeUntilNextReport(::webrtc::DataRate send_bitrate);
#endif

    MCNAPI bool ConsumeFlag(uint type, bool forced);

    MCNAPI ::std::vector<::webrtc::rtcp::ReportBlock>
    CreateReportBlocks(::webrtc::RTCPSender::FeedbackState const& feedback_state);

#if defined(LL_PLAT_A)
    MCNAPI bool IsFlagPresent(uint type) const;
#endif

    MCNAPI void PrepareReport(::webrtc::RTCPSender::FeedbackState const& feedback_state);

    MCNAPI uint SSRC() const;

    MCNAPI void SendCombinedRtcpPacket(::std::vector<::std::unique_ptr<::webrtc::rtcp::RtcpPacket>> rtcp_packets);

    MCNAPI int SendLossNotification(
        ::webrtc::RTCPSender::FeedbackState const& feedback_state,
        ushort                                     last_decoded_seq_num,
        ushort                                     last_received_seq_num,
        bool                                       decodability_flag,
        bool                                       buffering_allowed
    );

    MCNAPI int SendRTCP(
        ::webrtc::RTCPSender::FeedbackState const& feedback_state,
        ::webrtc::RTCPPacketType                   packet_type,
        ::webrtc::ArrayView<ushort const>          nacks
    );

    MCNAPI bool Sending() const;

    MCNAPI int SetCNAME(::std::string_view c_name);

#if defined(LL_PLAT_A)
    MCNAPI void SetCsrcs(::std::vector<uint> const& csrcs);
#endif

    MCNAPI void SetFlag(uint type, bool is_volatile);

    MCNAPI void SetLastRtpTime(
        uint                                 rtp_timestamp,
        ::std::optional<::webrtc::Timestamp> capture_time,
        ::std::optional<schar>               payload_type
    );

    MCNAPI void SetMaxRtpPacketSize(uint64 max_packet_size);

    MCNAPI void SetNextRtcpSendEvaluationDuration(::webrtc::TimeDelta duration);

    MCNAPI void SetNonSenderRttMeasurement(bool enabled);

    MCNAPI void SetRTCPStatus(::webrtc::RtcpMode new_method);

    MCNAPI void SetRemb(int64 bitrate_bps, ::std::vector<uint> ssrcs);

    MCNAPI void SetRemoteSSRC(uint ssrc);

    MCNAPI void SetRtpClockRate(schar payload_type, int rtp_clock_rate_hz);

    MCNAPI void SetSendingStatus(::webrtc::RTCPSender::FeedbackState const&, bool sending);

    MCNAPI void SetSsrc(uint ssrc);

#if defined(LL_PLAT_A)
    MCNAPI void SetTargetBitrate(uint target_bitrate);
#endif

    MCNAPI void SetTimestampOffset(uint timestamp_offset);

    MCNAPI void SetTmmbn(::std::vector<::webrtc::rtcp::TmmbItem> bounding_set);

    MCNAPI void SetVideoBitrateAllocation(::webrtc::VideoBitrateAllocation const& bitrate);

    MCNAPI ::webrtc::RtcpMode Status() const;

#if defined(LL_PLAT_A)
    MCNAPI bool TMMBR() const;
#endif

    MCNAPI bool TimeToSendRTCPReport(bool send_keyframe_before_rtp) const;

    MCNAPI void UnsetRemb();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RTCPSender() = default;

    RTCPSender(::webrtc::RTCPSender const&) = default;

    ::webrtc::RTCPSender& operator=(::webrtc::RTCPSender const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::Environment const& env, ::webrtc::RTCPSender::Configuration config);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
