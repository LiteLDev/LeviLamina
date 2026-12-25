#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RTCPPacketType.h"
#include "mc/external/webrtc/RtcpFeedbackSenderInterface.h"
#include "mc/external/webrtc/RtcpMode.h"
#include "mc/external/webrtc/RtpSequenceNumberMap.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RTPSender; }
namespace webrtc { class ReportBlockData; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { class RtpSendRates; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class VideoBitrateAllocation; }
namespace webrtc { struct FecProtectionParams; }
namespace webrtc { struct PacedPacketInfo; }
namespace webrtc { struct RtpState; }
namespace webrtc { struct StreamDataCounters; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpRtcpInterface : public ::webrtc::RtcpFeedbackSenderInterface {
public:
    // RtpRtcpInterface inner types declare
    // clang-format off
    struct Configuration;
    struct NonSenderRttStats;
    struct SenderReportStats;
    // clang-format on

    // RtpRtcpInterface inner types define
    struct Configuration {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                     mUnka78adf;
        ::ll::UntypedStorage<1, 1>                     mUnkaee14f;
        ::ll::UntypedStorage<8, 8>                     mUnk8a77d0;
        ::ll::UntypedStorage<8, 8>                     mUnkef36e9;
        ::ll::UntypedStorage<8, 8>                     mUnkd6b5fb;
        ::ll::UntypedStorage<8, 8>                     mUnk35575d;
        ::ll::UntypedStorage<8, 8>                     mUnkf2e8de;
        ::ll::UntypedStorage<8, 8>                     mUnkbd6f28;
        ::ll::UntypedStorage<8, 8>                     mUnkb014a8;
        ::ll::UntypedStorage<8, 8>                     mUnk455e58;
        ::ll::UntypedStorage<8, 8>                     mUnk5627c2;
        ::ll::UntypedStorage<8, 8>                     mUnk52efac;
        ::ll::UntypedStorage<8, 8>                     mUnk6790ce;
        ::ll::UntypedStorage<8, 8>                     mUnkcc2023;
        ::ll::UntypedStorage<8, 8>                     mUnk69a8a3;
        ::ll::UntypedStorage<8, 8>                     mUnk68f6a6;
        ::ll::UntypedStorage<8, 8>                     mUnk108a07;
        ::ll::UntypedStorage<8, 8>                     mUnke55481;
        ::ll::UntypedStorage<8, 8>                     mUnkde4440;
        ::ll::UntypedStorage<4, 4>                     mUnk9f334b;
        ::ll::UntypedStorage<1, 1>                     mUnk3bb62b;
        ::ll::UntypedStorage<8, 8>                     mUnk78061d;
        ::ll::UntypedStorage<8, 8>                     mUnkddff98;
        ::ll::UntypedStorage<1, 1>                     mUnk1f0933;
        ::ll::UntypedStorage<1, 1>                     mUnk340253;
        ::ll::UntypedStorage<1, 1>                     mUnk3d3cd8;
        ::ll::UntypedStorage<4, 4>                     mUnk840df8;
        ::ll::UntypedStorage<4, 8>                     mUnkc59fab;
        ::ll::UntypedStorage<1, 1>                     mUnk2ab222;
        ::ll::UntypedStorage<1, 1>                     mUnkd00a00;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk69e528;
        ::ll::UntypedStorage<1, 1>                     mUnkafbb52;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Configuration();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Configuration& operator=(Configuration const&);
        Configuration();
        Configuration(Configuration const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct NonSenderRttStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk2a2149;
        ::ll::UntypedStorage<8, 8>  mUnk3a9108;
        ::ll::UntypedStorage<4, 4>  mUnkc75305;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        NonSenderRttStats& operator=(NonSenderRttStats const&);
        NonSenderRttStats();
#endif
        // NOLINTEND
    };

    struct SenderReportStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk875a37;
        ::ll::UntypedStorage<8, 8> mUnk972110;
        ::ll::UntypedStorage<8, 8> mUnk6afcfa;
        ::ll::UntypedStorage<4, 4> mUnkda6613;
        ::ll::UntypedStorage<4, 4> mUnk2fb7a1;
        ::ll::UntypedStorage<8, 8> mUnkddfc83;
        ::ll::UntypedStorage<8, 8> mUnkbd873e;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SenderReportStats& operator=(SenderReportStats const&);
        SenderReportStats();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void IncomingRtcpPacket(::webrtc::ArrayView<uchar const>) = 0;

    virtual void SetRemoteSSRC(uint) = 0;

    virtual void SetLocalSsrc(uint) = 0;

    virtual void SetMaxRtpPacketSize(uint64) = 0;

    virtual uint64 MaxRtpPacketSize() const = 0;

    virtual void RegisterSendPayloadFrequency(int, int) = 0;

    virtual int DeRegisterSendPayload(schar) = 0;

    virtual void SetExtmapAllowMixed(bool) = 0;

    virtual void RegisterRtpHeaderExtension(::std::string_view, int) = 0;

    virtual void DeregisterSendRtpHeaderExtension(::std::string_view) = 0;

    virtual bool SupportsPadding() const = 0;

    virtual bool SupportsRtxPayloadPadding() const = 0;

    virtual uint StartTimestamp() const = 0;

    virtual void SetStartTimestamp(uint) = 0;

    virtual ushort SequenceNumber() const = 0;

    virtual void SetSequenceNumber(ushort) = 0;

    virtual void SetRtpState(::webrtc::RtpState const&) = 0;

    virtual void SetRtxState(::webrtc::RtpState const&) = 0;

    virtual ::webrtc::RtpState GetRtpState() const = 0;

    virtual ::webrtc::RtpState GetRtxState() const = 0;

    virtual void SetNonSenderRttMeasurement(bool) = 0;

    virtual uint SSRC() const = 0;

    virtual void SetMid(::std::string_view) = 0;

    virtual void SetRtxSendStatus(int) = 0;

    virtual int RtxSendStatus() const = 0;

    virtual ::std::optional<uint> RtxSsrc() const = 0;

    virtual void SetRtxSendPayloadType(int, int) = 0;

    virtual ::std::optional<uint> FlexfecSsrc() const = 0;

    virtual int SetSendingStatus(bool) = 0;

    virtual bool Sending() const = 0;

    virtual void SetSendingMediaStatus(bool) = 0;

    virtual bool SendingMedia() const = 0;

    virtual bool IsAudioConfigured() const = 0;

    virtual void SetAsPartOfAllocation(bool) = 0;

    virtual ::webrtc::RtpSendRates GetSendRates() const = 0;

    virtual ::webrtc::RTPSender* RtpSender() = 0;

    virtual ::webrtc::RTPSender const* RtpSender() const = 0;

    virtual bool OnSendingRtpFrame(uint, int64, int, bool) = 0;

    virtual bool TrySendPacket(::std::unique_ptr<::webrtc::RtpPacketToSend>, ::webrtc::PacedPacketInfo const&) = 0;

    virtual bool CanSendPacket(::webrtc::RtpPacketToSend const&) const = 0;

    virtual void AssignSequenceNumber(::webrtc::RtpPacketToSend&) = 0;

    virtual void SendPacket(::std::unique_ptr<::webrtc::RtpPacketToSend>, ::webrtc::PacedPacketInfo const&) = 0;

    virtual void OnBatchComplete() = 0;

    virtual void SetFecProtectionParams(::webrtc::FecProtectionParams const&, ::webrtc::FecProtectionParams const&) = 0;

    virtual ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> FetchFecPackets() = 0;

    virtual void OnAbortedRetransmissions(::webrtc::ArrayView<ushort const>) = 0;

    virtual void OnPacketsAcknowledged(::webrtc::ArrayView<ushort const>) = 0;

    virtual ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> GeneratePadding(uint64) = 0;

    virtual ::std::vector<::webrtc::RtpSequenceNumberMap::Info>
        GetSentRtpPacketInfos(::webrtc::ArrayView<ushort const>) const = 0;

    virtual uint64 ExpectedPerPacketOverhead() const = 0;

    virtual void OnPacketSendingThreadSwitched() = 0;

    virtual ::webrtc::RtcpMode RTCP() const = 0;

    virtual void SetRTCPStatus(::webrtc::RtcpMode) = 0;

    virtual int SetCNAME(::std::string_view) = 0;

    virtual ::std::optional<::webrtc::TimeDelta> LastRtt() const = 0;

    virtual ::webrtc::TimeDelta ExpectedRetransmissionTime() const = 0;

    virtual int SendRTCP(::webrtc::RTCPPacketType) = 0;

    virtual void GetSendStreamDataCounters(::webrtc::StreamDataCounters*, ::webrtc::StreamDataCounters*) const = 0;

    virtual ::std::vector<::webrtc::ReportBlockData> GetLatestReportBlockData() const = 0;

    virtual ::std::optional<::webrtc::RtpRtcpInterface::SenderReportStats> GetSenderReportStats() const = 0;

    virtual ::std::optional<::webrtc::RtpRtcpInterface::NonSenderRttStats> GetNonSenderRttStats() const = 0;

    virtual void SetRemb(int64, ::std::vector<uint>) = 0;

    virtual void UnsetRemb() = 0;

    virtual int SendNACK(ushort const*, ushort) = 0;

    virtual void SendNack(::std::vector<ushort> const&) = 0;

    virtual void SetStorePacketsStatus(bool, ushort) = 0;

    virtual void SetVideoBitrateAllocation(::webrtc::VideoBitrateAllocation const&) = 0;

    virtual int SendLossNotification(ushort, ushort, bool, bool) = 0;

#if !defined(LL_PLAT_A)
    virtual ~RtpRtcpInterface() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
