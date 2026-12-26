#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class StatsReport {
public:
    // StatsReport inner types declare
    // clang-format off
    class IdBase;
    struct Value;
    // clang-format on

    // StatsReport inner types define
    enum class Direction : LL_PLATVAL_CA(int, uint){
        KSend    = 0,
        KReceive = 1,
    };

    enum class StatsType : LL_PLATVAL_CA(int, uint){
        KStatsReportTypeSession            = 0,
        KStatsReportTypeTransport          = 1,
        KStatsReportTypeComponent          = 2,
        KStatsReportTypeCandidatePair      = 3,
        KStatsReportTypeBwe                = 4,
        KStatsReportTypeSsrc               = 5,
        KStatsReportTypeRemoteSsrc         = 6,
        KStatsReportTypeTrack              = 7,
        KStatsReportTypeIceLocalCandidate  = 8,
        KStatsReportTypeIceRemoteCandidate = 9,
        KStatsReportTypeCertificate        = 10,
        KStatsReportTypeDataChannel        = 11,
    };

    enum class StatsValueName : LL_PLATVAL_CA(int, uint){
        KStatsValueNameActiveConnection                    = 0,
        KStatsValueNameAecDivergentFilterFraction          = 1,
        KStatsValueNameAudioInputLevel                     = 2,
        KStatsValueNameAudioOutputLevel                    = 3,
        KStatsValueNameBytesReceived                       = 4,
        KStatsValueNameBytesSendBuffer                     = 5,
        KStatsValueNameBytesSent                           = 6,
        KStatsValueNameCurrentRoundTripTime                = 7,
        KStatsValueNameBytesSentPerSecond                  = 8,
        KStatsValueNameCodecImplementationName             = 9,
        KStatsValueNameConcealedSamples                    = 10,
        KStatsValueNameConcealmentEvents                   = 11,
        KStatsValueNameDataChannelId                       = 12,
        KStatsValueNameFramesDecoded                       = 13,
        KStatsValueNameFramesEncoded                       = 14,
        KStatsValueNameJitterBufferDelay                   = 15,
        KStatsValueNameMediaType                           = 16,
        KStatsValueNamePacketsLost                         = 17,
        KStatsValueNamePacketsReceived                     = 18,
        KStatsValueNamePacketsSent                         = 19,
        KStatsValueNameProtocol                            = 20,
        KStatsValueNameQpSum                               = 21,
        KStatsValueNameReceiving                           = 22,
        KStatsValueNameSelectedCandidatePairId             = 23,
        KStatsValueNameSsrc                                = 24,
        KStatsValueNameState                               = 25,
        KStatsValueNameTotalAudioEnergy                    = 26,
        KStatsValueNameTotalSamplesDuration                = 27,
        KStatsValueNameTotalSamplesReceived                = 28,
        KStatsValueNameTransportId                         = 29,
        KStatsValueNameSentPingRequestsTotal               = 30,
        KStatsValueNameSentPingRequestsBeforeFirstResponse = 31,
        KStatsValueNameSentPingResponses                   = 32,
        KStatsValueNameRecvPingRequests                    = 33,
        KStatsValueNameRecvPingResponses                   = 34,
        KStatsValueNameSentStunKeepaliveRequests           = 35,
        KStatsValueNameRecvStunKeepaliveResponses          = 36,
        KStatsValueNameStunKeepaliveRttTotal               = 37,
        KStatsValueNameStunKeepaliveRttSquaredTotal        = 38,
        KStatsValueNameAccelerateRate                      = 39,
        KStatsValueNameActualEncBitrate                    = 40,
        KStatsValueNameAdaptationChanges                   = 41,
        KStatsValueNameAvailableReceiveBandwidth           = 42,
        KStatsValueNameAvailableSendBandwidth              = 43,
        KStatsValueNameAvgEncodeMs                         = 44,
        KStatsValueNameBandwidthLimitedResolution          = 45,
        KStatsValueNameBucketDelay                         = 46,
        KStatsValueNameCaptureStartNtpTimeMs               = 47,
        KStatsValueNameCandidateIPAddress                  = 48,
        KStatsValueNameCandidateNetworkType                = 49,
        KStatsValueNameCandidatePortNumber                 = 50,
        KStatsValueNameCandidatePriority                   = 51,
        KStatsValueNameCandidateTransportType              = 52,
        KStatsValueNameCandidateType                       = 53,
        KStatsValueNameChannelId                           = 54,
        KStatsValueNameCodecName                           = 55,
        KStatsValueNameComponent                           = 56,
        KStatsValueNameContentName                         = 57,
        KStatsValueNameContentType                         = 58,
        KStatsValueNameCpuLimitedResolution                = 59,
        KStatsValueNameCurrentDelayMs                      = 60,
        KStatsValueNameDecodeMs                            = 61,
        KStatsValueNameDecodingCNG                         = 62,
        KStatsValueNameDecodingCTN                         = 63,
        KStatsValueNameDecodingCTSG                        = 64,
        KStatsValueNameDecodingMutedOutput                 = 65,
        KStatsValueNameDecodingNormal                      = 66,
        KStatsValueNameDecodingPLC                         = 67,
        KStatsValueNameDecodingCodecPLC                    = 68,
        KStatsValueNameDecodingPLCCNG                      = 69,
        KStatsValueNameDer                                 = 70,
        KStatsValueNameDtlsCipher                          = 71,
        KStatsValueNameEchoDelayMedian                     = 72,
        KStatsValueNameEchoDelayStdDev                     = 73,
        KStatsValueNameEchoReturnLoss                      = 74,
        KStatsValueNameEchoReturnLossEnhancement           = 75,
        KStatsValueNameEncodeUsagePercent                  = 76,
        KStatsValueNameExpandRate                          = 77,
        KStatsValueNameFingerprint                         = 78,
        KStatsValueNameFingerprintAlgorithm                = 79,
        KStatsValueNameFirsReceived                        = 80,
        KStatsValueNameFirsSent                            = 81,
        KStatsValueNameFirstFrameReceivedToDecodedMs       = 82,
        KStatsValueNameFrameHeightInput                    = 83,
        KStatsValueNameFrameHeightReceived                 = 84,
        KStatsValueNameFrameHeightSent                     = 85,
        KStatsValueNameFrameRateDecoded                    = 86,
        KStatsValueNameFrameRateInput                      = 87,
        KStatsValueNameFrameRateOutput                     = 88,
        KStatsValueNameFrameRateReceived                   = 89,
        KStatsValueNameFrameRateSent                       = 90,
        KStatsValueNameFrameWidthInput                     = 91,
        KStatsValueNameFrameWidthReceived                  = 92,
        KStatsValueNameFrameWidthSent                      = 93,
        KStatsValueNameHasEnteredLowResolution             = 94,
        KStatsValueNameHugeFramesSent                      = 95,
        KStatsValueNameInitiator                           = 96,
        KStatsValueNameInterframeDelayMaxMs                = 97,
        KStatsValueNameIssuerId                            = 98,
        KStatsValueNameJitterBufferMs                      = 99,
        KStatsValueNameJitterReceived                      = 100,
        KStatsValueNameLabel                               = 101,
        KStatsValueNameLocalAddress                        = 102,
        KStatsValueNameLocalCandidateId                    = 103,
        KStatsValueNameLocalCandidateType                  = 104,
        KStatsValueNameLocalCertificateId                  = 105,
        KStatsValueNameMaxDecodeMs                         = 106,
        KStatsValueNameMinPlayoutDelayMs                   = 107,
        KStatsValueNameNacksReceived                       = 108,
        KStatsValueNameNacksSent                           = 109,
        KStatsValueNamePlisReceived                        = 110,
        KStatsValueNamePlisSent                            = 111,
        KStatsValueNamePreemptiveExpandRate                = 112,
        KStatsValueNamePreferredJitterBufferMs             = 113,
        KStatsValueNameRemoteAddress                       = 114,
        KStatsValueNameRemoteCandidateId                   = 115,
        KStatsValueNameRemoteCandidateType                 = 116,
        KStatsValueNameRemoteCertificateId                 = 117,
        KStatsValueNameRenderDelayMs                       = 118,
        KStatsValueNameResidualEchoLikelihood              = 119,
        KStatsValueNameResidualEchoLikelihoodRecentMax     = 120,
        KStatsValueNameAnaBitrateActionCounter             = 121,
        KStatsValueNameAnaChannelActionCounter             = 122,
        KStatsValueNameAnaDtxActionCounter                 = 123,
        KStatsValueNameAnaFecActionCounter                 = 124,
        KStatsValueNameAnaFrameLengthIncreaseCounter       = 125,
        KStatsValueNameAnaFrameLengthDecreaseCounter       = 126,
        KStatsValueNameAnaUplinkPacketLossFraction         = 127,
        KStatsValueNameRetransmitBitrate                   = 128,
        KStatsValueNameRtt                                 = 129,
        KStatsValueNameSecondaryDecodedRate                = 130,
        KStatsValueNameSecondaryDiscardedRate              = 131,
        KStatsValueNameSendPacketsDiscarded                = 132,
        KStatsValueNameSpeechExpandRate                    = 133,
        KStatsValueNameSrtpCipher                          = 134,
        KStatsValueNameTargetDelayMs                       = 135,
        KStatsValueNameTargetEncBitrate                    = 136,
        KStatsValueNameTimingFrameInfo                     = 137,
        KStatsValueNameTrackId                             = 138,
        KStatsValueNameTransmitBitrate                     = 139,
        KStatsValueNameTransportType                       = 140,
        KStatsValueNameWritable                            = 141,
        KStatsValueNameAudioDeviceUnderrunCounter          = 142,
        KStatsValueNameLocalCandidateRelayProtocol         = 143,
    };

    using Id = ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase>;

    using ValuePtr = ::webrtc::scoped_refptr<::webrtc::StatsReport::Value>;

    using Values =
        ::std::map<::webrtc::StatsReport::StatsValueName, ::webrtc::scoped_refptr<::webrtc::StatsReport::Value>>;

    class IdBase : public ::webrtc::RefCountInterface {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk54b17a;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~IdBase() /*override*/;

#if defined(LL_PLAT_A)
        virtual ::std::string ToString() const = 0;
#endif

        virtual bool Equals(::webrtc::StatsReport::IdBase const& other) const;

#if !defined(LL_PLAT_A)
        virtual ::std::string ToString() const = 0;
#endif
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit IdBase(::webrtc::StatsReport::StatsType type);
#endif

        MCNAPI ::webrtc::StatsReport::StatsType type() const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit IdBase(::webrtc::StatsReport::StatsType type);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        IdBase& operator=(IdBase const&);
        IdBase();
        IdBase(IdBase const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::StatsReport::StatsType type);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI bool $Equals(::webrtc::StatsReport::IdBase const& other) const;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    struct Value {
    public:
        // Value inner types declare
        // clang-format off
        union InternalType;
        // clang-format on

        // Value inner types define
        enum class Type : LL_PLATVAL_CA(int, uint){
            KInt          = 0,
            KInt64        = 1,
            KFloat        = 2,
            KString       = 3,
            KStaticString = 4,
            KBool         = 5,
            KId           = 6,
        };

        union InternalType {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 4> mUnk9e7cb0;
            ::ll::UntypedStorage<8, 8> mUnkca219d;
            ::ll::UntypedStorage<4, 4> mUnk3588f8;
            ::ll::UntypedStorage<1, 1> mUnkf1ece9;
            ::ll::UntypedStorage<8, 8> mUnk6f7bf2;
            ::ll::UntypedStorage<8, 8> mUnkff09e7;
            ::ll::UntypedStorage<8, 8> mUnk4854c6;
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkb00c3d;
        ::ll::UntypedStorage<1, 1> mUnk1f5dc6;
        ::ll::UntypedStorage<4, 4> mUnkf1db94;
        ::ll::UntypedStorage<4, 4> mUnkc44b0a;
        ::ll::UntypedStorage<8, 8> mUnk338195;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Value(::webrtc::StatsReport::StatsValueName name, bool b);

        MCNAPI Value(::webrtc::StatsReport::StatsValueName name, char const* value);

        MCNAPI Value(::webrtc::StatsReport::StatsValueName name, ::std::string const& value);

        MCNAPI Value(
            ::webrtc::StatsReport::StatsValueName                         name,
            ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& value
        );

        MCNAPI Value(::webrtc::StatsReport::StatsValueName name, float f);

        MCNAPI
        Value(::webrtc::StatsReport::StatsValueName name, int64 value, ::webrtc::StatsReport::Value::Type int_type);

        MCNAPI ~Value();

        MCNAPI bool Equals(::webrtc::StatsReport::Value const& other) const;

        MCNAPI ::std::string ToString() const;

        MCNAPI bool bool_val() const;

        MCNAPI char const* display_name() const;

        MCNAPI float float_val() const;

        MCNAPI ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& id_val() const;

        MCNAPI int64 int64_val() const;

        MCNAPI int int_val() const;

        MCNAPI bool operator==(bool value) const;

        MCNAPI bool operator==(char const* value) const;

        MCNAPI bool operator==(::std::string const& value) const;

        MCNAPI bool operator==(::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& value) const;

        MCNAPI bool operator==(float value) const;

        MCNAPI bool operator==(int64 value) const;

        MCNAPI char const* static_string_val() const;
#endif

        MCNAPI ::std::string const& string_val() const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Value(::webrtc::StatsReport::StatsValueName name, bool b);

        Value(::webrtc::StatsReport::StatsValueName name, char const* value);

        Value(::webrtc::StatsReport::StatsValueName name, ::std::string const& value);

        Value(
            ::webrtc::StatsReport::StatsValueName                         name,
            ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& value
        );

        Value(::webrtc::StatsReport::StatsValueName name, float f);

        Value(::webrtc::StatsReport::StatsValueName name, int64 value, ::webrtc::StatsReport::Value::Type int_type);
#endif

        Value(::webrtc::StatsReport::Value const&) = default;

#if !defined(LL_PLAT_A)
        ~Value() = default;
#endif

        ::webrtc::StatsReport::Value& operator=(::webrtc::StatsReport::Value const&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Value();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::StatsReport::StatsValueName name, bool b);

        MCNAPI void* $constructor(::webrtc::StatsReport::StatsValueName name, char const* value);

        MCNAPI void* $constructor(::webrtc::StatsReport::StatsValueName name, ::std::string const& value);

        MCNAPI void* $constructor(
            ::webrtc::StatsReport::StatsValueName                         name,
            ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& value
        );

        MCNAPI void* $constructor(::webrtc::StatsReport::StatsValueName name, float f);

        MCNAPI void* $constructor(
            ::webrtc::StatsReport::StatsValueName name,
            int64                                 value,
            ::webrtc::StatsReport::Value::Type    int_type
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
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk6551c2;
    ::ll::UntypedStorage<8, 8>                     mUnk882bab;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk974c2d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit StatsReport(::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& id);

#if defined(LL_PLAT_A)
    MCNAPI ~StatsReport();
#endif

    MCNAPI void AddBoolean(::webrtc::StatsReport::StatsValueName name, bool value);

    MCNAPI void AddFloat(::webrtc::StatsReport::StatsValueName name, float value);

    MCNAPI void AddId(
        ::webrtc::StatsReport::StatsValueName                         name,
        ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& value
    );

    MCNAPI void AddInt(::webrtc::StatsReport::StatsValueName name, int value);

    MCNAPI void AddInt64(::webrtc::StatsReport::StatsValueName name, int64 value);

    MCNAPI void AddString(::webrtc::StatsReport::StatsValueName name, char const* value);

    MCNAPI void AddString(::webrtc::StatsReport::StatsValueName name, ::std::string const& value);

    MCNAPI ::webrtc::StatsReport::Value const* FindValue(::webrtc::StatsReport::StatsValueName name) const;

#if defined(LL_PLAT_A)
    MCNAPI char const* TypeToString() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StatsReport(::webrtc::StatsReport const&) = default;

#if !defined(LL_PLAT_A)
    ~StatsReport() = default;
#endif

    ::webrtc::StatsReport& operator=(::webrtc::StatsReport const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StatsReport();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> NewBandwidthEstimationId();

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase>
    NewCandidateId(bool local, ::std::string const& id);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase>
    NewCandidatePairId(::std::string const& content_name, int component, int index);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase>
    NewComponentId(::std::string const& content_name, int component);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> NewIdWithDirection(
        ::webrtc::StatsReport::StatsType type,
        ::std::string const&             id,
        ::webrtc::StatsReport::Direction direction
    );

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase>
    NewTypedId(::webrtc::StatsReport::StatsType type, ::std::string const& id);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase>
    NewTypedIntId(::webrtc::StatsReport::StatsType type, int id);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& id);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
