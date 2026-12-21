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
        kSend    = 0,
        kReceive = 1,
    };

    enum class StatsType : LL_PLATVAL_CA(int, uint){
        kStatsReportTypeSession            = 0,
        kStatsReportTypeTransport          = 1,
        kStatsReportTypeComponent          = 2,
        kStatsReportTypeCandidatePair      = 3,
        kStatsReportTypeBwe                = 4,
        kStatsReportTypeSsrc               = 5,
        kStatsReportTypeRemoteSsrc         = 6,
        kStatsReportTypeTrack              = 7,
        kStatsReportTypeIceLocalCandidate  = 8,
        kStatsReportTypeIceRemoteCandidate = 9,
        kStatsReportTypeCertificate        = 10,
        kStatsReportTypeDataChannel        = 11,
    };

    enum class StatsValueName : LL_PLATVAL_CA(int, uint){
        kStatsValueNameActiveConnection                    = 0,
        kStatsValueNameAecDivergentFilterFraction          = 1,
        kStatsValueNameAudioInputLevel                     = 2,
        kStatsValueNameAudioOutputLevel                    = 3,
        kStatsValueNameBytesReceived                       = 4,
        kStatsValueNameBytesSendBuffer                     = 5,
        kStatsValueNameBytesSent                           = 6,
        kStatsValueNameCurrentRoundTripTime                = 7,
        kStatsValueNameBytesSentPerSecond                  = 8,
        kStatsValueNameCodecImplementationName             = 9,
        kStatsValueNameConcealedSamples                    = 10,
        kStatsValueNameConcealmentEvents                   = 11,
        kStatsValueNameDataChannelId                       = 12,
        kStatsValueNameFramesDecoded                       = 13,
        kStatsValueNameFramesEncoded                       = 14,
        kStatsValueNameJitterBufferDelay                   = 15,
        kStatsValueNameMediaType                           = 16,
        kStatsValueNamePacketsLost                         = 17,
        kStatsValueNamePacketsReceived                     = 18,
        kStatsValueNamePacketsSent                         = 19,
        kStatsValueNameProtocol                            = 20,
        kStatsValueNameQpSum                               = 21,
        kStatsValueNameReceiving                           = 22,
        kStatsValueNameSelectedCandidatePairId             = 23,
        kStatsValueNameSsrc                                = 24,
        kStatsValueNameState                               = 25,
        kStatsValueNameTotalAudioEnergy                    = 26,
        kStatsValueNameTotalSamplesDuration                = 27,
        kStatsValueNameTotalSamplesReceived                = 28,
        kStatsValueNameTransportId                         = 29,
        kStatsValueNameSentPingRequestsTotal               = 30,
        kStatsValueNameSentPingRequestsBeforeFirstResponse = 31,
        kStatsValueNameSentPingResponses                   = 32,
        kStatsValueNameRecvPingRequests                    = 33,
        kStatsValueNameRecvPingResponses                   = 34,
        kStatsValueNameSentStunKeepaliveRequests           = 35,
        kStatsValueNameRecvStunKeepaliveResponses          = 36,
        kStatsValueNameStunKeepaliveRttTotal               = 37,
        kStatsValueNameStunKeepaliveRttSquaredTotal        = 38,
        kStatsValueNameAccelerateRate                      = 39,
        kStatsValueNameActualEncBitrate                    = 40,
        kStatsValueNameAdaptationChanges                   = 41,
        kStatsValueNameAvailableReceiveBandwidth           = 42,
        kStatsValueNameAvailableSendBandwidth              = 43,
        kStatsValueNameAvgEncodeMs                         = 44,
        kStatsValueNameBandwidthLimitedResolution          = 45,
        kStatsValueNameBucketDelay                         = 46,
        kStatsValueNameCaptureStartNtpTimeMs               = 47,
        kStatsValueNameCandidateIPAddress                  = 48,
        kStatsValueNameCandidateNetworkType                = 49,
        kStatsValueNameCandidatePortNumber                 = 50,
        kStatsValueNameCandidatePriority                   = 51,
        kStatsValueNameCandidateTransportType              = 52,
        kStatsValueNameCandidateType                       = 53,
        kStatsValueNameChannelId                           = 54,
        kStatsValueNameCodecName                           = 55,
        kStatsValueNameComponent                           = 56,
        kStatsValueNameContentName                         = 57,
        kStatsValueNameContentType                         = 58,
        kStatsValueNameCpuLimitedResolution                = 59,
        kStatsValueNameCurrentDelayMs                      = 60,
        kStatsValueNameDecodeMs                            = 61,
        kStatsValueNameDecodingCNG                         = 62,
        kStatsValueNameDecodingCTN                         = 63,
        kStatsValueNameDecodingCTSG                        = 64,
        kStatsValueNameDecodingMutedOutput                 = 65,
        kStatsValueNameDecodingNormal                      = 66,
        kStatsValueNameDecodingPLC                         = 67,
        kStatsValueNameDecodingCodecPLC                    = 68,
        kStatsValueNameDecodingPLCCNG                      = 69,
        kStatsValueNameDer                                 = 70,
        kStatsValueNameDtlsCipher                          = 71,
        kStatsValueNameEchoDelayMedian                     = 72,
        kStatsValueNameEchoDelayStdDev                     = 73,
        kStatsValueNameEchoReturnLoss                      = 74,
        kStatsValueNameEchoReturnLossEnhancement           = 75,
        kStatsValueNameEncodeUsagePercent                  = 76,
        kStatsValueNameExpandRate                          = 77,
        kStatsValueNameFingerprint                         = 78,
        kStatsValueNameFingerprintAlgorithm                = 79,
        kStatsValueNameFirsReceived                        = 80,
        kStatsValueNameFirsSent                            = 81,
        kStatsValueNameFirstFrameReceivedToDecodedMs       = 82,
        kStatsValueNameFrameHeightInput                    = 83,
        kStatsValueNameFrameHeightReceived                 = 84,
        kStatsValueNameFrameHeightSent                     = 85,
        kStatsValueNameFrameRateDecoded                    = 86,
        kStatsValueNameFrameRateInput                      = 87,
        kStatsValueNameFrameRateOutput                     = 88,
        kStatsValueNameFrameRateReceived                   = 89,
        kStatsValueNameFrameRateSent                       = 90,
        kStatsValueNameFrameWidthInput                     = 91,
        kStatsValueNameFrameWidthReceived                  = 92,
        kStatsValueNameFrameWidthSent                      = 93,
        kStatsValueNameHasEnteredLowResolution             = 94,
        kStatsValueNameHugeFramesSent                      = 95,
        kStatsValueNameInitiator                           = 96,
        kStatsValueNameInterframeDelayMaxMs                = 97,
        kStatsValueNameIssuerId                            = 98,
        kStatsValueNameJitterBufferMs                      = 99,
        kStatsValueNameJitterReceived                      = 100,
        kStatsValueNameLabel                               = 101,
        kStatsValueNameLocalAddress                        = 102,
        kStatsValueNameLocalCandidateId                    = 103,
        kStatsValueNameLocalCandidateType                  = 104,
        kStatsValueNameLocalCertificateId                  = 105,
        kStatsValueNameMaxDecodeMs                         = 106,
        kStatsValueNameMinPlayoutDelayMs                   = 107,
        kStatsValueNameNacksReceived                       = 108,
        kStatsValueNameNacksSent                           = 109,
        kStatsValueNamePlisReceived                        = 110,
        kStatsValueNamePlisSent                            = 111,
        kStatsValueNamePreemptiveExpandRate                = 112,
        kStatsValueNamePreferredJitterBufferMs             = 113,
        kStatsValueNameRemoteAddress                       = 114,
        kStatsValueNameRemoteCandidateId                   = 115,
        kStatsValueNameRemoteCandidateType                 = 116,
        kStatsValueNameRemoteCertificateId                 = 117,
        kStatsValueNameRenderDelayMs                       = 118,
        kStatsValueNameResidualEchoLikelihood              = 119,
        kStatsValueNameResidualEchoLikelihoodRecentMax     = 120,
        kStatsValueNameAnaBitrateActionCounter             = 121,
        kStatsValueNameAnaChannelActionCounter             = 122,
        kStatsValueNameAnaDtxActionCounter                 = 123,
        kStatsValueNameAnaFecActionCounter                 = 124,
        kStatsValueNameAnaFrameLengthIncreaseCounter       = 125,
        kStatsValueNameAnaFrameLengthDecreaseCounter       = 126,
        kStatsValueNameAnaUplinkPacketLossFraction         = 127,
        kStatsValueNameRetransmitBitrate                   = 128,
        kStatsValueNameRtt                                 = 129,
        kStatsValueNameSecondaryDecodedRate                = 130,
        kStatsValueNameSecondaryDiscardedRate              = 131,
        kStatsValueNameSendPacketsDiscarded                = 132,
        kStatsValueNameSpeechExpandRate                    = 133,
        kStatsValueNameSrtpCipher                          = 134,
        kStatsValueNameTargetDelayMs                       = 135,
        kStatsValueNameTargetEncBitrate                    = 136,
        kStatsValueNameTimingFrameInfo                     = 137,
        kStatsValueNameTrackId                             = 138,
        kStatsValueNameTransmitBitrate                     = 139,
        kStatsValueNameTransportType                       = 140,
        kStatsValueNameWritable                            = 141,
        kStatsValueNameAudioDeviceUnderrunCounter          = 142,
        kStatsValueNameLocalCandidateRelayProtocol         = 143,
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
            kInt          = 0,
            kInt64        = 1,
            kFloat        = 2,
            kString       = 3,
            kStaticString = 4,
            kBool         = 5,
            kId           = 6,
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
