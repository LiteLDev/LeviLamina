#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"
#include "mc/external/webrtc/RtpRtcpInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Environment; }
namespace webrtc { class ReportBlockData; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc::rtcp { class CommonHeader; }
namespace webrtc::rtcp { class ReportBlock; }
namespace webrtc::rtcp { class Rrtr; }
#if defined(LL_PLAT_A)
namespace webrtc::rtcp { class TargetBitrate; }
#endif
namespace webrtc::rtcp { class TmmbItem; }
namespace webrtc::rtcp { struct ReceiveTimeInfo; }
// clang-format on

namespace webrtc {

class RTCPReceiver {
public:
    // RTCPReceiver inner types declare
    // clang-format off
    struct LastFirStatus;
    class ModuleRtpRtcp;
    class NonSenderRttStats;
    struct PacketInformation;
    class RegisteredSsrcs;
    struct RrtrInformation;
    class RttStats;
    struct TmmbrInformation;
    // clang-format on

    // RTCPReceiver inner types define
    struct LastFirStatus {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk8c1c96;
        ::ll::UntypedStorage<1, 1> mUnkec9d51;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        LastFirStatus(::webrtc::Timestamp, uchar);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LastFirStatus& operator=(LastFirStatus const&);
        LastFirStatus();
        // NOLINTEND
    };

    class ModuleRtpRtcp {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void SetTmmbn(::std::vector<::webrtc::rtcp::TmmbItem> bounding_set) = 0;

        virtual void OnRequestSendReport() = 0;

        virtual void OnReceivedNack(::std::vector<ushort> const& nack_sequence_numbers) = 0;

        virtual void OnReceivedRtcpReportBlocks(::webrtc::ArrayView<::webrtc::ReportBlockData const> report_blocks) = 0;

        virtual ~ModuleRtpRtcp() = default;
        // NOLINTEND
    };

    class NonSenderRttStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk12d270;
        ::ll::UntypedStorage<8, 8>  mUnk47a505;
        ::ll::UntypedStorage<4, 4>  mUnkb3cbae;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        NonSenderRttStats() = default;

#if defined(LL_PLAT_A)
        NonSenderRttStats(::webrtc::RTCPReceiver::NonSenderRttStats const&) = default;

        ~NonSenderRttStats() = default;

        ::webrtc::RTCPReceiver::NonSenderRttStats&
        operator=(::webrtc::RTCPReceiver::NonSenderRttStats const&) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        NonSenderRttStats& operator=(NonSenderRttStats const&);
#endif
        // NOLINTEND
    };

    struct PacketInformation {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>                     mUnkfddcd3;
        ::ll::UntypedStorage<4, 4>                     mUnka88f89;
        ::ll::UntypedStorage<8, 24>                    mUnkf0c1c9;
        ::ll::UntypedStorage<8, 24>                    mUnk93ea44;
        ::ll::UntypedStorage<8, 16>                    mUnkb59af5;
        ::ll::UntypedStorage<4, 4>                     mUnk329d96;
        ::ll::UntypedStorage<8, 8>                     mUnke9d890;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 56)> mUnk983cf4;
        ::ll::UntypedStorage<4, 172>                   mUnk3c1008;
        ::ll::UntypedStorage<8, 144>                   mUnk8f52bc;
        ::ll::UntypedStorage<8, 8>                     mUnk9674e6;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PacketInformation();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PacketInformation& operator=(PacketInformation const&);
        PacketInformation();
        PacketInformation(PacketInformation const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class RegisteredSsrcs {
    public:
        // member variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ::ll::UntypedStorage<1, 1>  mUnkbb2e72;
        ::ll::UntypedStorage<8, 24> mUnk436fc3;
#else
        union {
            ::ll::UntypedStorage<1, 1>  mUnkbb2e72;
            ::ll::UntypedStorage<8, 24> mUnk436fc3;
        };
#endif
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit RegisteredSsrcs(::webrtc::RtpRtcpInterface::Configuration const& config);
#endif

#if !defined(LL_PLAT_A)
        MCNAPI ~RegisteredSsrcs();
#endif

#if defined(LL_PLAT_A)
        MCNAPI bool contains(uint ssrc) const;
#endif

#if !defined(LL_PLAT_A)
        MCNAPI bool count(uint ssrc) const;
#endif

#if defined(LL_PLAT_A)
        MCNAPI uint media_ssrc() const;

        MCNAPI void set_media_ssrc(uint ssrc);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit RegisteredSsrcs(::webrtc::RtpRtcpInterface::Configuration const& config);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        RegisteredSsrcs& operator=(RegisteredSsrcs const&);
        RegisteredSsrcs();
        RegisteredSsrcs(RegisteredSsrcs const&);
#endif

#if defined(LL_PLAT_A)
        RegisteredSsrcs& operator=(RegisteredSsrcs const&);
        RegisteredSsrcs();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::RtpRtcpInterface::Configuration const& config);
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

    struct RrtrInformation {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk7c95fd;
        ::ll::UntypedStorage<4, 4> mUnke7f4c7;
        ::ll::UntypedStorage<4, 4> mUnk968dde;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RrtrInformation(uint, uint, uint);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RrtrInformation& operator=(RrtrInformation const&);
        RrtrInformation();
        // NOLINTEND
    };

    class RttStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk9fbaec;
        ::ll::UntypedStorage<8, 8> mUnk8eb39b;
        ::ll::UntypedStorage<8, 8> mUnkabd139;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void AddRtt(::webrtc::TimeDelta rtt);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RttStats() = default;

#if defined(LL_PLAT_A)
        RttStats(::webrtc::RTCPReceiver::RttStats const&) = default;

        ::webrtc::RTCPReceiver::RttStats& operator=(::webrtc::RTCPReceiver::RttStats const&) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        RttStats& operator=(RttStats const&);
#endif
        // NOLINTEND
    };

    struct TmmbrInformation {
    public:
        // TmmbrInformation inner types declare
        // clang-format off
        struct TimedTmmbrItem;
        // clang-format on

        // TmmbrInformation inner types define
        struct TimedTmmbrItem {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 24> mUnk3ec1cd;
            ::ll::UntypedStorage<8, 8>  mUnka496e2;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            TimedTmmbrItem& operator=(TimedTmmbrItem const&);
            TimedTmmbrItem();
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnk532870;
        ::ll::UntypedStorage<1, 1>                     mUnk703cf5;
        ::ll::UntypedStorage<8, 24>                    mUnk1f707a;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnke7c1c4;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI TmmbrInformation(::webrtc::RTCPReceiver::TmmbrInformation&&);
#endif

        MCNAPI ~TmmbrInformation();

#if !defined(LL_PLAT_A)
        MCNAPI ::webrtc::RTCPReceiver::TmmbrInformation& operator=(::webrtc::RTCPReceiver::TmmbrInformation&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TmmbrInformation& operator=(TmmbrInformation const&);
        TmmbrInformation();
        TmmbrInformation(TmmbrInformation const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::RTCPReceiver::TmmbrInformation&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40>                    mUnk212c32;
    ::ll::UntypedStorage<1, 1>                     mUnkc3a58d;
    ::ll::UntypedStorage<1, 1>                     mUnkd865c8;
    ::ll::UntypedStorage<8, 8>                     mUnkd81ab7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd40588;
    ::ll::UntypedStorage<8, 8>                     mUnk761a2d;
    ::ll::UntypedStorage<8, 8>                     mUnk5c1a56;
    ::ll::UntypedStorage<8, 8>                     mUnkc41d98;
    ::ll::UntypedStorage<8, 8>                     mUnkfb0fe1;
    ::ll::UntypedStorage<8, 8>                     mUnk5718ab;
    ::ll::UntypedStorage<8, 8>                     mUnke0e95f;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>  mUnk294860;
    ::ll::UntypedStorage<4, 4>                     mUnk713f43;
    ::ll::UntypedStorage<8, 48>                    mUnk270f36;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkf317db;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> LL_PLATVAL_CA(mUnk6b82c4, mUnk2168c9);
    ::ll::UntypedStorage<1, 1>                     mUnkd92c89;
    ::ll::UntypedStorage<8, 16>                    mUnk647b75;
    ::ll::UntypedStorage<8, 8>                     mUnk27f441;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkef6892;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk721350;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6cd747;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk70c29f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd257c6;
    ::ll::UntypedStorage<8, 8>                     mUnkb03efc;
    ::ll::UntypedStorage<8, 8>                     mUnk789390;
    ::ll::UntypedStorage<8, 8>                     mUnkdc105e;
    ::ll::UntypedStorage<8, 8>                     mUnk6bdf29;
    ::ll::UntypedStorage<8, 8>                     mUnkc8c26b;
    ::ll::UntypedStorage<4, 20>                    mUnk84be90;
    ::ll::UntypedStorage<4, 12>                    mUnka2560e;
    ::ll::UntypedStorage<8, 8>                     mUnk17de96;
    ::ll::UntypedStorage<8, 8>                     mUnk99469f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTCPReceiver(
        ::webrtc::Environment const&                     env,
        ::webrtc::RtpRtcpInterface::Configuration const& config,
        ::webrtc::RTCPReceiver::ModuleRtpRtcp*           owner
    );

    MCNAPI ~RTCPReceiver();

    MCNAPI ::std::optional<::webrtc::TimeDelta> AverageRtt() const;

    MCNAPI ::std::vector<::webrtc::rtcp::TmmbItem> BoundingSet(bool* tmmbr_owner);

    MCNAPI ::std::vector<::webrtc::rtcp::ReceiveTimeInfo> ConsumeReceivedXrReferenceTimeInfo();

    MCNAPI ::webrtc::RTCPReceiver::TmmbrInformation* FindOrCreateTmmbrInfo(uint remote_ssrc);

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::webrtc::TimeDelta> GetAndResetXrRrRtt();
#endif

    MCNAPI ::std::vector<::webrtc::ReportBlockData> GetLatestReportBlockData() const;

    MCNAPI ::webrtc::RTCPReceiver::NonSenderRttStats GetNonSenderRTT() const;

    MCNAPI ::std::optional<::webrtc::RtpRtcpInterface::SenderReportStats> GetSenderReportStats() const;

    MCNAPI ::webrtc::RTCPReceiver::TmmbrInformation* GetTmmbrInformation(uint remote_ssrc);

#if defined(LL_PLAT_A)
    MCNAPI bool HandleApp(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );
#endif

    MCNAPI bool HandleBye(::webrtc::rtcp::CommonHeader const& rtcp_block);

    MCNAPI bool HandleCongestionControlFeedback(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );

    MCNAPI bool HandleFir(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );

#if defined(LL_PLAT_A)
    MCNAPI bool HandleNack(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );

    MCNAPI bool HandlePli(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );

    MCNAPI void HandlePsfbApp(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );

    MCNAPI bool HandleReceiverReport(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );
#endif

    MCNAPI void HandleReportBlock(
        ::webrtc::rtcp::ReportBlock const&         report_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information,
        uint                                       remote_ssrc
    );

#if defined(LL_PLAT_A)
    MCNAPI bool HandleSdes(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );

    MCNAPI bool HandleSenderReport(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );

    MCNAPI bool HandleSrReq(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );

    MCNAPI bool HandleTmmbn(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );
#endif

    MCNAPI bool HandleTmmbr(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );

#if defined(LL_PLAT_A)
    MCNAPI void HandleTransportFeedback(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );
#endif

    MCNAPI bool HandleXr(
        ::webrtc::rtcp::CommonHeader const&        rtcp_block,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information,
        bool&                                      contains_dlrr,
        uint&                                      ssrc
    );

    MCNAPI void HandleXrDlrrReportBlock(uint sender_ssrc, ::webrtc::rtcp::ReceiveTimeInfo const& rti);

    MCNAPI void HandleXrReceiveReferenceTime(uint sender_ssrc, ::webrtc::rtcp::Rrtr const& rrtr);

#if defined(LL_PLAT_A)
    MCNAPI void HandleXrTargetBitrate(
        uint                                       ssrc,
        ::webrtc::rtcp::TargetBitrate const&       target_bitrate,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );
#endif

    MCNAPI void IncomingPacket(::webrtc::ArrayView<uchar const> packet);

#if defined(LL_PLAT_A)
    MCNAPI int64 LastReceivedReportBlockMs() const;
#endif

    MCNAPI ::std::optional<::webrtc::TimeDelta> LastRtt() const;

#if defined(LL_PLAT_A)
    MCNAPI void NotifyTmmbrUpdated();
#endif

    MCNAPI ::std::optional<::webrtc::TimeDelta> OnPeriodicRttUpdate(::webrtc::Timestamp newer_than, bool sending);

    MCNAPI bool ParseCompoundPacket(
        ::webrtc::ArrayView<uchar const>           packet,
        ::webrtc::RTCPReceiver::PacketInformation* packet_information
    );

#if defined(LL_PLAT_A)
    MCNAPI uint RemoteSSRC() const;

    MCNAPI bool RtcpRrSequenceNumberTimeout();

    MCNAPI bool RtcpRrSequenceNumberTimeoutLocked(::webrtc::Timestamp now);

    MCNAPI bool RtcpRrTimeout();

    MCNAPI bool RtcpRrTimeoutLocked(::webrtc::Timestamp now);
#endif

    MCNAPI void SetNonSenderRttMeasurement(bool enabled);

    MCNAPI void SetRemoteSSRC(uint ssrc);

    MCNAPI ::std::vector<::webrtc::rtcp::TmmbItem> TmmbrReceived();

    MCNAPI void TriggerCallbacksFromRtcpPacket(::webrtc::RTCPReceiver::PacketInformation const& packet_information);

    MCNAPI void UpdateTmmbrRemoteIsAlive(uint remote_ssrc);

#if defined(LL_PLAT_A)
    MCNAPI bool UpdateTmmbrTimers();

    MCNAPI uint local_media_ssrc() const;
#endif

    MCNAPI void set_local_media_ssrc(uint ssrc);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTCPReceiver& operator=(RTCPReceiver const&);
    RTCPReceiver();
    RTCPReceiver(RTCPReceiver const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Environment const&                     env,
        ::webrtc::RtpRtcpInterface::Configuration const& config,
        ::webrtc::RTCPReceiver::ModuleRtpRtcp*           owner
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
