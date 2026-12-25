#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AV1Profile.h"
#include "mc/external/webrtc/AdapterType.h"
#include "mc/external/webrtc/Base64DecodeOptions.h"
#include "mc/external/webrtc/ConnectionRole.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/DegradationPreference.h"
#include "mc/external/webrtc/H264Level.h"
#endif
#include "mc/external/webrtc/IceCandidateType.h"
#include "mc/external/webrtc/IceSwitchReason.h"
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/LoggingSeverity.h"
#endif
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/PeerConnectionInterface.h"
#include "mc/external/webrtc/ProtocolType.h"
#include "mc/external/webrtc/RTCErrorDetailType.h"
#include "mc/external/webrtc/RTCErrorType.h"
#include "mc/external/webrtc/RtpPacketType.h"
#include "mc/external/webrtc/RtpTransceiverDirection.h"
#include "mc/external/webrtc/ScalabilityMode.h"
#include "mc/external/webrtc/SdpType.h"
#include "mc/external/webrtc/VP9Profile.h"
#include "mc/external/webrtc/VideoCodecType.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/VideoFrameBuffer.h"
#endif
#include "mc/external/webrtc/webrtc/SdpMungingType.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
#if !defined(LL_PLAT_A)
namespace dcsctp { class DurationMs; }
#endif
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class AudioContentDescription; }
#if defined(LL_PLAT_A)
namespace webrtc { class ByteBufferWriter; }
#endif
namespace webrtc { class Candidate; }
namespace webrtc { class ClockInterface; }
namespace webrtc { class ContentInfo; }
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class DataRate; }
namespace webrtc { class DataSize; }
#if defined(LL_PLAT_A)
namespace webrtc { class Dispatcher; }
#endif
namespace webrtc { class FeedbackParam; }
namespace webrtc { class FieldTrialParameterInterface; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class IPAddress; }
namespace webrtc { class IceCandidate; }
#if defined(LL_PLAT_A)
namespace webrtc { class IfAddrsConverter; }
namespace webrtc { class InterfaceAddress; }
#endif
namespace webrtc { class JsepSessionDescription; }
#if defined(LL_PLAT_A)
namespace webrtc { class MediaContentDescription; }
#endif
namespace webrtc { class MessageDigest; }
#if !defined(LL_PLAT_A)
namespace webrtc { class PendingTaskSafetyFlag; }
#endif
namespace webrtc { class PriorityValue; }
namespace webrtc { class RTCError; }
namespace webrtc { class RTCStats; }
namespace webrtc { class RTCStatsReport; }
#if defined(LL_PLAT_A)
namespace webrtc { class RandomGenerator; }
#endif
namespace webrtc { class RtpHeaderExtensionMap; }
namespace webrtc { class RtpHeaderExtensionQueryInterface; }
namespace webrtc { class SctpDataContentDescription; }
namespace webrtc { class SessionDescription; }
namespace webrtc { class SessionDescriptionInterface; }
namespace webrtc { class SocketAddress; }
namespace webrtc { class SocketServer; }
namespace webrtc { class StringBuilder; }
#if defined(LL_PLAT_A)
namespace webrtc { class StunAttribute; }
#endif
#if !defined(LL_PLAT_A)
namespace webrtc { class TaskQueueBase; }
#endif
namespace webrtc { class TaskQueueFactory; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { class TransceiverList; }
#if defined(LL_PLAT_A)
namespace webrtc { class TransformableVideoFrameInterface; }
#endif
namespace webrtc { class VideoContentDescription; }
#if !defined(LL_PLAT_A)
namespace webrtc { class YieldInterface; }
#endif
namespace webrtc { struct Codec; }
namespace webrtc { struct DataChannelInit; }
namespace webrtc { struct H264ProfileLevelId; }
#if !defined(LL_PLAT_A)
namespace webrtc { struct IceFieldTrials; }
#endif
namespace webrtc { struct PacketInfo; }
#if defined(LL_PLAT_A)
namespace webrtc { struct PacketTimeUpdateParams; }
#endif
namespace webrtc { struct RTPVideoHeader; }
namespace webrtc { struct RelayServerConfig; }
namespace webrtc { struct RtcpFeedback; }
namespace webrtc { struct RtpCapabilities; }
namespace webrtc { struct RtpCodec; }
namespace webrtc { struct RtpCodecCapability; }
namespace webrtc { struct RtpExtension; }
namespace webrtc { struct RtpExtensionSize; }
namespace webrtc { struct RtpParameters; }
namespace webrtc { struct SdpAudioFormat; }
namespace webrtc { struct SdpParseError; }
#if defined(LL_PLAT_A)
namespace webrtc { struct SdpVideoFormat; }
namespace webrtc { struct StreamParams; }
namespace webrtc { struct StreamSelector; }
#endif
#if !defined(LL_PLAT_A)
namespace webrtc { struct cipher_list; }
#endif
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class scoped_refptr; }
struct addrinfo;
#if defined(LL_PLAT_A)
struct bio_st;
struct ifaddrmsg;
struct ifaddrs;
#endif
struct in6_addr;
struct sockaddr_storage;
struct tm;
// clang-format on

namespace webrtc {

// functions
// NOLINTBEGIN
MCNAPI int64 ASN1TimeToSec(uchar const* s, uint64 length, bool long_format);

MCNAPI bool AV1IsSameProfile(
    ::std::map<::std::string, ::std::string> const& params1,
    ::std::map<::std::string, ::std::string> const& params2
);

MCNAPI ::std::string_view AV1ProfileToString(::webrtc::AV1Profile profile);

MCNAPI ::std::string AdapterTypeToString(::webrtc::AdapterType type);

MCNAPI void AlignedFree(void* mem_block);

MCNAPI void* AlignedMalloc(uint64 size, uint64 alignment);

MCNAPI ::std::optional<::std::string> Base64Decode(::std::string_view data, ::webrtc::Base64DecodeOptions options);

MCNAPI ::std::string Base64Encode(::std::string_view data);

MCNAPI ::webrtc::RTCError CheckRtpParametersInvalidModificationAndValues(
    ::webrtc::RtpParameters const&       old_rtp_parameters,
    ::webrtc::RtpParameters const&       rtp_parameters,
    ::webrtc::ArrayView<::webrtc::Codec> send_codecs,
    ::std::optional<::webrtc::Codec>     send_codec,
    ::webrtc::FieldTrialsView const&     field_trials
);

MCNAPI ::webrtc::RTCError CheckRtpParametersInvalidModificationAndValues(
    ::webrtc::RtpParameters const&   old_rtp_parameters,
    ::webrtc::RtpParameters const&   rtp_parameters,
    ::webrtc::FieldTrialsView const& field_trials
);

MCNAPI ::webrtc::RTCError CheckRtpParametersValues(
    ::webrtc::RtpParameters const&       rtp_parameters,
    ::webrtc::ArrayView<::webrtc::Codec> send_codecs,
    ::std::optional<::webrtc::Codec>     send_codec,
    ::webrtc::FieldTrialsView const&     field_trials
);

MCNAPI ::webrtc::RTCError CheckScalabilityModeValues(
    ::webrtc::RtpParameters const&       rtp_parameters,
    ::webrtc::ArrayView<::webrtc::Codec> send_codecs,
    ::std::optional<::webrtc::Codec>     send_codec
);

MCNAPI void CheckValidDimensions(int width, int height, int stride_y, int stride_u, int stride_v);

MCNAPI char const* CodecTypeToPayloadString(::webrtc::VideoCodecType type);

MCNAPI ::webrtc::TimeDelta CompactNtpIntervalToTimeDelta(uint compact_ntp_interval);

MCNAPI ::webrtc::TimeDelta CompactNtpRttToTimeDelta(uint compact_ntp_interval);

MCNAPI uint64 ComputeDigest(::std::string_view alg, void const* input, uint64 in_len, void* output, uint64 out_len);

MCNAPI uint ComputeDtlsPacketHash(::webrtc::ArrayView<uchar const> dtls_packet);

MCNAPI uint64 ComputeHmac(
    ::std::string_view alg,
    void const*        key,
    uint64             key_len,
    void const*        input,
    uint64             in_len,
    void*              output,
    uint64             out_len
);

MCNAPI uint64 ComputeHmac(
    ::webrtc::MessageDigest* digest,
    void const*              key,
    uint64                   key_len,
    void const*              input,
    uint64                   in_len,
    void*                    output,
    uint64                   out_len
);

MCNAPI bool ComputeStunCredentialHash(
    ::std::string const& username,
    ::std::string const& realm,
    ::std::string const& password,
    ::std::string*       hash
);

MCNAPI bool ConnectionRoleToString(::webrtc::ConnectionRole const& role, ::std::string* role_str);

MCNAPI void CopySocketInformationToPacketInfo(
    uint64                             packet_size_bytes,
    ::webrtc::AsyncPacketSocket const& socket_from,
    ::webrtc::PacketInfo*              info
);

MCNAPI ::webrtc::Codec CreateAudioCodec(int id, ::std::string const& name, int clockrate, uint64 channels);

MCNAPI ::webrtc::Codec CreateAudioCodec(::webrtc::SdpAudioFormat const& c);

MCNAPI ::std::unique_ptr<::webrtc::SocketServer> CreateDefaultSocketServer();

MCNAPI ::std::unique_ptr<::webrtc::TaskQueueFactory>
CreateDefaultTaskQueueFactory(::webrtc::FieldTrialsView const* field_trials);

MCNAPI ::webrtc::IceCandidate* CreateIceCandidate(
    ::std::string const&     sdp_mid,
    int                      sdp_mline_index,
    ::std::string const&     sdp,
    ::webrtc::SdpParseError* error
);

MCNAPI uint CreateRandomId();

MCNAPI uint64 CreateRandomId64();

MCNAPI uint CreateRandomNonZeroId();

MCNAPI ::std::string CreateRandomString(uint64 len);

MCNAPI bool CreateRandomString(uint64 len, ::std::string* str);

MCNAPI ::std::string CreateRandomUuid();

MCNAPI ::std::unique_ptr<::webrtc::SessionDescriptionInterface>
CreateSessionDescription(::webrtc::SdpType type, ::std::string const& sdp);

MCNAPI ::std::unique_ptr<::webrtc::SessionDescriptionInterface>
CreateSessionDescription(::webrtc::SdpType type, ::std::string const& sdp, ::webrtc::SdpParseError* error_out);

MCNAPI ::std::unique_ptr<::webrtc::TaskQueueFactory> CreateTaskQueueStdlibFactory();

MCNAPI ::webrtc::Codec CreateVideoCodec(int id, ::std::string const& name);

MCNAPI LL_PLATVAL_CA(uint, int) CurrentThreadId();

MCNAPI LL_PLATVAL_CA(uint, int64) CurrentThreadRef();

MCNAPI ::webrtc::SdpMungingType DetermineSdpMungingType(
    ::webrtc::SessionDescriptionInterface const* sdesc,
    ::webrtc::SessionDescriptionInterface const* last_created_desc
);

MCNAPI ::webrtc::SocketAddress EmptySocketAddressWithFamily(int family);

MCNAPI void ExplicitZeroMemory(void* ptr, uint64 len);

MCNAPI ::std::vector<::webrtc::Codec const*>
FindAllMatchingCodecs(::std::vector<::webrtc::Codec> const& supported_codecs, ::webrtc::Codec const& codec);

MCNAPI ::webrtc::Codec const* FindCodecById(::std::vector<::webrtc::Codec> const& codecs, int payload_type);

MCNAPI ::std::optional<::webrtc::Codec> FindMatchingCodec(
    ::std::vector<::webrtc::Codec> const& codecs1,
    ::std::vector<::webrtc::Codec> const& codecs2,
    ::webrtc::Codec const&                codec_to_match
);

MCNAPI ::webrtc::IPAddress GetAnyIP(int family);

MCNAPI ::std::vector<::webrtc::RtpExtension>
GetDefaultEnabledRtpHeaderExtensions(::webrtc::RtpHeaderExtensionQueryInterface const& query_interface);

MCNAPI ::webrtc::ContentInfo const* GetFirstAudioContent(::webrtc::SessionDescription const* sdesc);

MCNAPI ::webrtc::AudioContentDescription const*
GetFirstAudioContentDescription(::webrtc::SessionDescription const* sdesc);

MCNAPI ::webrtc::ContentInfo const* GetFirstDataContent(::std::vector<::webrtc::ContentInfo> const& contents);

MCNAPI ::webrtc::ContentInfo const* GetFirstDataContent(::webrtc::SessionDescription const* sdesc);

MCNAPI ::webrtc::ContentInfo const*
GetFirstMediaContent(::std::vector<::webrtc::ContentInfo> const& contents, ::webrtc::MediaType media_type);

MCNAPI ::webrtc::SctpDataContentDescription const*
GetFirstSctpDataContentDescription(::webrtc::SessionDescription const* sdesc);

MCNAPI ::webrtc::ContentInfo const* GetFirstVideoContent(::webrtc::SessionDescription const* sdesc);

MCNAPI ::webrtc::VideoContentDescription const*
GetFirstVideoContentDescription(::webrtc::SessionDescription const* sdesc);

MCNAPI int GetProtocolOverhead(::std::string_view protocol);

MCNAPI bool GetRtcpType(void const* data, uint64 len, int* value);

MCNAPI bool GetSrtpKeyAndSaltLengths(int crypto_suite, int* key_length, int* salt_length);

MCNAPI ::std::vector<::std::string const*> GetStatsReferencedIds(::webrtc::RTCStats const& stats);

MCNAPI int GetStunErrorResponseType(int req_type);

MCNAPI int GetStunSuccessResponseType(int req_type);

MCNAPI void H264GenerateProfileLevelIdForAnswer(
    ::std::map<::std::string, ::std::string> const& local_supported_params,
    ::std::map<::std::string, ::std::string> const& remote_offered_params,
    ::std::map<::std::string, ::std::string>*       answer_params
);

MCNAPI bool H264IsSameProfile(
    ::std::map<::std::string, ::std::string> const& params1,
    ::std::map<::std::string, ::std::string> const& params2
);

MCNAPI ::std::optional<::std::string> H264ProfileLevelIdToString(::webrtc::H264ProfileLevelId const& profile_level_id);

MCNAPI bool HasUfragSdpMunging(
    ::webrtc::SessionDescriptionInterface const* sdesc,
    ::webrtc::SessionDescriptionInterface const* last_created_desc
);

MCNAPI int IPAddressPrecedence(::webrtc::IPAddress const& ip);

MCNAPI bool IPFromAddrInfo(::addrinfo* info, ::webrtc::IPAddress* out);

MCNAPI bool IPFromString(::std::string_view str, ::webrtc::IPAddress* out);

MCNAPI bool IPIsAny(::webrtc::IPAddress const& ip);

MCNAPI bool IPIsLinkLocal(::webrtc::IPAddress const& ip);

MCNAPI bool IPIsLoopback(::webrtc::IPAddress const& ip);

MCNAPI bool IPIsMacBased(::webrtc::IPAddress const& ip);

MCNAPI bool IPIsPrivate(::webrtc::IPAddress const& ip);

MCNAPI bool IPIsULA(::webrtc::IPAddress const& ip);

MCNAPI bool IPIsUnspec(::webrtc::IPAddress const& ip);

MCNAPI ::std::string_view IceCandidateTypeToString(::webrtc::IceCandidateType type);

MCNAPI bool IceCredentialsChanged(
    ::std::string_view old_ufrag,
    ::std::string_view old_pwd,
    ::std::string_view new_ufrag,
    ::std::string_view new_pwd
);

MCNAPI ::std::string IceSwitchReasonToString(::webrtc::IceSwitchReason reason);

MCNAPI ::webrtc::RtpPacketType InferRtpPacketType(::webrtc::ArrayView<uchar const> packet);

MCNAPI bool InitializeSSL();

MCNAPI ::webrtc::RTCError
InvokeSetParametersCallback(::absl::AnyInvocable<void(::webrtc::RTCError) &&>& callback, ::webrtc::RTCError error);

MCNAPI bool IsAudioContent(::webrtc::ContentInfo const* content);

MCNAPI bool IsDtlsClientHelloPacket(::webrtc::ArrayView<uchar const> payload);

MCNAPI bool IsDtlsPacket(::webrtc::ArrayView<uchar const> payload);

MCNAPI bool IsDtlsRtp(::std::string_view protocol);

MCNAPI bool IsDtlsSctp(::std::string_view protocol);

MCNAPI bool IsFips180DigestAlgorithm(::std::string_view alg);

MCNAPI bool IsGcmCryptoSuite(int crypto_suite);

MCNAPI bool IsLegalRsidName(::std::string_view name);

#if !defined(LL_PLAT_A)
MCNAPI bool IsNewerSequenceNumber(ushort, ushort);
#endif

MCNAPI bool IsOpenMessage(::webrtc::CopyOnWriteBuffer const& payload);

MCNAPI bool IsPlainRtp(::std::string_view protocol);

MCNAPI bool IsPlainSctp(::std::string_view protocol);

MCNAPI bool IsRtcpPacket(::webrtc::ArrayView<uchar const> packet);

MCNAPI bool IsRtpPacket(::webrtc::ArrayView<uchar const> packet);

MCNAPI bool IsRtpProtocol(::std::string_view protocol);

MCNAPI bool IsSameRtpCodec(::webrtc::Codec const& codec, ::webrtc::RtpCodec const& rtp_codec);

MCNAPI bool IsSameRtpCodecIgnoringLevel(::webrtc::Codec const& codec, ::webrtc::RtpCodec const& rtp_codec);

MCNAPI bool IsSctpProtocol(::std::string_view protocol);

MCNAPI bool IsSdpMungingAllowed(::webrtc::SdpMungingType sdp_munging_type, ::webrtc::FieldTrialsView const& trials);

MCNAPI bool IsStunErrorResponseType(int msg_type);

MCNAPI bool IsStunRequestType(int msg_type);

MCNAPI bool IsStunSuccessResponseType(int msg_type);

#if !defined(LL_PLAT_A)
MCNAPI bool IsThreadRefEqual(uint const&, uint const&);
#endif

MCNAPI bool IsUnsupportedContent(::webrtc::ContentInfo const* content);

MCNAPI bool IsValidRtpPacketSize(::webrtc::RtpPacketType packet_type, uint64 size);

MCNAPI bool IsValidRtpPayloadType(int payload_type);

MCNAPI bool IsVideoContent(::webrtc::ContentInfo const* content);

MCNAPI int Leb128Size(uint64 value);

MCNAPI ::std::string MakeNetworkKey(::std::string_view name, ::webrtc::IPAddress const& prefix, int prefix_length);

MCNAPI bool MatchesWithCodecRules(::webrtc::Codec const& left_codec, ::webrtc::Codec const& right_codec);

MCNAPI bool MatchesWithReferenceAttributes(::webrtc::Codec const& codec1, ::webrtc::Codec const& codec2);

MCNAPI ::std::string MediaTypeToString(::webrtc::MediaType type);

MCNAPI ::webrtc::RTCError ParseAndValidateIceServersFromConfiguration(
    ::webrtc::PeerConnectionInterface::RTCConfiguration const& configuration,
    ::std::set<::webrtc::SocketAddress>&                       stun_servers,
    ::std::vector<::webrtc::RelayServerConfig>&                turn_servers
);

MCNAPI bool
ParseCandidate(::std::string_view message, ::webrtc::Candidate* candidate, ::webrtc::SdpParseError* error, bool is_raw);

MCNAPI bool ParseDataChannelOpenAckMessage(::webrtc::CopyOnWriteBuffer const& payload);

MCNAPI bool ParseDataChannelOpenMessage(
    ::webrtc::CopyOnWriteBuffer const& payload,
    ::std::string*                     label,
    ::webrtc::DataChannelInit*         config
);

MCNAPI void ParseFieldTrial(
    ::std::initializer_list<::webrtc::FieldTrialParameterInterface*> fields,
    ::std::string_view                                               trial_string
);

MCNAPI bool ParseFmtpParameterSet(
    ::std::string_view                        line_params,
    ::std::map<::std::string, ::std::string>& codec_params,
    ::webrtc::SdpParseError*                  error
);

MCNAPI ::webrtc::RTCError ParseIceServersOrError(
    ::std::vector<::webrtc::PeerConnectionInterface::IceServer> const& servers,
    ::std::set<::webrtc::SocketAddress>*                               stun_servers,
    ::std::vector<::webrtc::RelayServerConfig>*                        turn_servers
);

MCNAPI ushort ParseRtpSequenceNumber(::webrtc::ArrayView<uchar const> rtp_packet);

MCNAPI uint ParseRtpSsrc(::webrtc::ArrayView<uchar const> rtp_packet);

MCNAPI ::std::optional<::webrtc::AV1Profile>
ParseSdpForAV1Profile(::std::map<::std::string, ::std::string> const& params);

MCNAPI ::std::optional<::webrtc::H264ProfileLevelId>
ParseSdpForH264ProfileLevelId(::std::map<::std::string, ::std::string> const& params);

MCNAPI ::std::optional<::webrtc::VP9Profile>
ParseSdpForVP9Profile(::std::map<::std::string, ::std::string> const& params);

MCNAPI ::webrtc::VideoCodecType PayloadStringToCodecType(::std::string const& name);

MCNAPI char const* ProtoToString(::webrtc::ProtocolType proto);

MCNAPI int ResolveHostname(::std::string_view hostname, int family, ::std::vector<::webrtc::IPAddress>& addresses);

MCNAPI ::std::vector<uchar> RtpDescriptorAuthentication(::webrtc::RTPVideoHeader const& rtp_video_header);

MCNAPI int RtpHeaderExtensionSize(
    ::webrtc::ArrayView<::webrtc::RtpExtensionSize const> extensions,
    ::webrtc::RtpHeaderExtensionMap const&                registered_extensions
);

MCNAPI ::std::string_view RtpPacketTypeToString(::webrtc::RtpPacketType packet_type);

MCNAPI ::webrtc::RtpTransceiverDirection RtpTransceiverDirectionFromSendRecv(bool send, bool recv);

MCNAPI bool RtpTransceiverDirectionHasRecv(::webrtc::RtpTransceiverDirection direction);

MCNAPI bool RtpTransceiverDirectionHasSend(::webrtc::RtpTransceiverDirection direction);

MCNAPI ::webrtc::RtpTransceiverDirection
RtpTransceiverDirectionIntersection(::webrtc::RtpTransceiverDirection lhs, ::webrtc::RtpTransceiverDirection rhs);

MCNAPI ::webrtc::RtpTransceiverDirection RtpTransceiverDirectionReversed(::webrtc::RtpTransceiverDirection direction);

MCNAPI char const* RtpTransceiverDirectionToString(::webrtc::RtpTransceiverDirection direction);

MCNAPI ::webrtc::RtpTransceiverDirection
RtpTransceiverDirectionWithRecvSet(::webrtc::RtpTransceiverDirection direction, bool recv);

#if !defined(LL_PLAT_A)
MCNAPI ::absl::AnyInvocable<void()>
    SafeInvocable(::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag>, ::absl::AnyInvocable<void()>);
#endif

MCNAPI ::std::string_view ScalabilityModeToString(::webrtc::ScalabilityMode scalability_mode);

MCNAPI bool
SdpDeserialize(::std::string_view message, ::webrtc::JsepSessionDescription* jdesc, ::webrtc::SdpParseError* error);

MCNAPI ::std::string SdpSerialize(::webrtc::JsepSessionDescription const& jdesc);

MCNAPI ::std::string SdpSerializeCandidate(::webrtc::Candidate const& candidate);

MCNAPI ::std::string SdpSerializeCandidate(::webrtc::IceCandidate const& candidate);

MCNAPI ::std::optional<::webrtc::SdpType> SdpTypeFromString(::std::string const& type_str);

MCNAPI char const* SdpTypeToString(::webrtc::SdpType type);

MCNAPI void SetCurrentThreadName(char const* name);

MCNAPI bool SocketAddressFromSockAddrStorage(::sockaddr_storage const& addr, ::webrtc::SocketAddress* out);

MCNAPI ::std::string SrtpCryptoSuiteToName(int crypto_suite);

MCNAPI ::std::string StringFormat(char const* fmt, ...);

MCNAPI ::std::optional<::webrtc::ConnectionRole> StringToConnectionRole(::std::string_view role_str);

MCNAPI ::std::optional<::webrtc::ProtocolType> StringToProto(::std::string_view proto_name);

MCNAPI ::std::string StunMethodToString(int msg_type);

MCNAPI int64 SystemTimeMillis();

MCNAPI int64 SystemTimeNanos();

MCNAPI ::webrtc::scoped_refptr<::webrtc::RTCStatsReport>
TakeReferencedStats(::webrtc::scoped_refptr<::webrtc::RTCStatsReport> report, ::std::vector<::std::string> const& ids);

MCNAPI int64 TimeAfter(int64 elapsed);

MCNAPI int64 TimeDiff(int64 later, int64 earlier);

MCNAPI int64 TimeMicros();

MCNAPI int64 TimeMillis();

MCNAPI int64 TimeUTCMicros();

MCNAPI int64 TimeUTCMillis();

MCNAPI int64 TmToSeconds(::tm const& tm);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string ToHex(int i);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string ToHex(int const i);
#endif

MCNAPI ::std::optional<::webrtc::RtcpFeedback> ToRtcpFeedback(::webrtc::FeedbackParam const& cricket_feedback);

MCNAPI ::webrtc::RtpCapabilities ToRtpCapabilities(
    ::std::vector<::webrtc::Codec> const&        cricket_codecs,
    ::std::vector<::webrtc::RtpExtension> const& cricket_extensions
);

MCNAPI ::webrtc::RtpCodecCapability ToRtpCodecCapability(::webrtc::Codec const& cricket_codec);

MCNAPI ::std::string ToString(::webrtc::DataRate value);

MCNAPI ::std::string ToString(::webrtc::DataSize value);

MCNAPI ::std::string ToString(::webrtc::TimeDelta value);

MCNAPI ::std::string ToString(::webrtc::Timestamp value);

MCNAPI ::std::string_view ToString(::webrtc::RTCErrorDetailType error);

MCNAPI ::std::string_view ToString(::webrtc::RTCErrorType error);

MCNAPI ::std::string TransformAlpnProtocols(::std::vector<::std::string> const& alpn_protocols);

MCNAPI ::webrtc::IPAddress TruncateIP(::webrtc::IPAddress const& ip, int length);

MCNAPI bool UnimplementedRtpParameterHasValue(::webrtc::RtpParameters const& parameters);

MCNAPI uint UpdateCrc32(uint start, void const* buf, uint64 len);

MCNAPI void UpdateRtpHeaderExtensionPreferencesFromSdpMunging(
    ::webrtc::SessionDescription const* description,
    ::webrtc::TransceiverList*          transceivers
);

MCNAPI bool VP9IsSameProfile(
    ::std::map<::std::string, ::std::string> const& params1,
    ::std::map<::std::string, ::std::string> const& params2
);

MCNAPI ::std::string VP9ProfileToString(::webrtc::VP9Profile profile);

MCNAPI ::webrtc::RTCError VerifyCandidate(::webrtc::Candidate const& cand);

#if !defined(LL_PLAT_A)
MCNAPI int64 WinUwpSystemTimeNanos();
#endif

MCNAPI void WriteDataChannelOpenAckMessage(::webrtc::CopyOnWriteBuffer* payload);

MCNAPI bool WriteDataChannelOpenMessage(
    ::std::string const&                     label,
    ::std::string const&                     protocol,
    ::std::optional<::webrtc::PriorityValue> opt_priority,
    bool                                     ordered,
    ::std::optional<int>                     max_retransmits,
    ::std::optional<int>                     max_retransmit_time,
    ::webrtc::CopyOnWriteBuffer*             payload
);

MCNAPI bool
WriteFmtpParameters(::std::map<::std::string, ::std::string> const& parameters, ::webrtc::StringBuilder* os);

MCNAPI int WriteLeb128(uint64 value, uchar* buffer);

MCNAPI uint64 hex_decode_with_delimiter(::webrtc::ArrayView<char> cbuffer, ::std::string_view source, char delimiter);

MCNAPI ::std::string hex_encode(::std::string_view str);

MCNAPI ::std::string hex_encode_with_delimiter(::std::string_view source, char delimiter);

#if !defined(LL_PLAT_A)
MCNAPI char const* inet_ntop(int, void const*, char*, int);
#endif

MCNAPI int inet_pton(int af, ::std::string_view src, void* dst);

MCNAPI ::std::vector<::std::string_view> split(::std::string_view source, char delimiter);

MCNAPI uint64 tokenize(::std::string_view source, char delimiter, ::std::vector<::std::string>* fields);

#if !defined(LL_PLAT_A)
MCNAPI bool tokenize_first(::std::string_view source, char delimiter, ::std::string* token, ::std::string* rest);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool tokenize_first(::std::string_view source, char const delimiter, ::std::string* token, ::std::string* rest);
#endif

#if !defined(LL_PLAT_A)
MCNAPI char const* win32_inet_ntop(int, void const*, char*, int);

MCNAPI int win32_inet_pton(int, char const*, void*);

MCNAPI ::absl::AnyInvocable<void() &&>
SafeTask(::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag> flag, ::absl::AnyInvocable<void() &&> task);
#endif

#if defined(LL_PLAT_A)
MCNAPI char const* DegradationPreferenceToString(::webrtc::DegradationPreference degradation_preference);

MCNAPI ::std::unique_ptr<::webrtc::StunAttribute>
CopyStunAttribute(::webrtc::StunAttribute const& attribute, ::webrtc::ByteBufferWriter* tmp_buffer_ptr);

MCNAPI bool IsStunIndicationType(int msg_type);

MCNAPI char const* VideoFrameBufferTypeToString(::webrtc::VideoFrameBuffer::Type type);

MCNAPI ::std::optional<::webrtc::AV1Profile> StringToAV1Profile(::std::string_view str);

MCNAPI bool H264IsSameProfileAndLevel(
    ::std::map<::std::string, ::std::string> const& params1,
    ::std::map<::std::string, ::std::string> const& params2
);

MCNAPI ::std::optional<::webrtc::H264Level> H264SupportedLevel(int max_frame_pixel_count, float max_fps);

MCNAPI ::std::optional<::webrtc::H264ProfileLevelId> ParseH264ProfileLevelId(char const* str);

MCNAPI ::std::string_view ScalabilityModeToString(::std::optional<::webrtc::ScalabilityMode> scalability_mode);

MCNAPI ::std::optional<::webrtc::SdpVideoFormat> FuzzyMatchSdpVideoFormat(
    ::webrtc::ArrayView<::webrtc::SdpVideoFormat const> supported_formats,
    ::webrtc::SdpVideoFormat const&                     format
);

MCNAPI ::std::optional<::webrtc::VP9Profile> StringToVP9Profile(::std::string const& str);

MCNAPI void
AddH264ConstrainedBaselineProfileToSupportedFormats(::std::vector<::webrtc::SdpVideoFormat>* supported_formats);

MCNAPI ::webrtc::Codec CreateAudioRtxCodec(int rtx_payload_type, int associated_payload_type);

MCNAPI ::webrtc::Codec CreateVideoCodec(::std::string const& name);

MCNAPI ::webrtc::Codec CreateVideoCodec(int id, ::webrtc::SdpVideoFormat const& sdp);

MCNAPI ::webrtc::Codec CreateVideoCodec(::webrtc::SdpVideoFormat const& c);

MCNAPI ::webrtc::Codec CreateVideoRtxCodec(int rtx_payload_type, int associated_payload_type);

MCNAPI ::webrtc::Codec const*
FindMatchingVideoCodec(::std::vector<::webrtc::Codec> const& supported_codecs, ::webrtc::Codec const& codec);

MCNAPI bool HasLntf(::webrtc::Codec const& codec);

MCNAPI bool HasNack(::webrtc::Codec const& codec);

MCNAPI bool HasRemb(::webrtc::Codec const& codec);

MCNAPI bool HasRrtr(::webrtc::Codec const& codec);

MCNAPI ::webrtc::RtpParameters CreateRtpParametersWithEncodings(::webrtc::StreamParams sp);

MCNAPI ::webrtc::RtpParameters CreateRtpParametersWithOneEncoding();

MCNAPI bool ApplyPacketOptions(
    ::webrtc::ArrayView<uchar>              data,
    ::webrtc::PacketTimeUpdateParams const& packet_time_params,
    uint64                                  time_us
);

MCNAPI bool GetRtcpSsrc(void const* data, uint64 len, uint* value);

MCNAPI bool UpdateRtpAbsSendTimeExtension(::webrtc::ArrayView<uchar> packet, int extension_id, uint64 time_us);

MCNAPI bool ValidateRtpHeader(::webrtc::ArrayView<uchar const> rtp, uint64* header_length);

MCNAPI ::std::optional<int> ParseSdpForVPxMaxFrameRate(::std::map<::std::string, ::std::string> const& params);

MCNAPI ::std::optional<int> ParseSdpForVPxMaxFrameSize(::std::map<::std::string, ::std::string> const& params);

MCNAPI bool SupportsPerLayerPictureLossIndication(::std::map<::std::string, ::std::string> const& params);

MCNAPI bool GetStream(
    ::std::vector<::webrtc::StreamParams> const& streams,
    ::webrtc::StreamSelector const&              selector,
    ::webrtc::StreamParams*                      stream_out
);

MCNAPI bool UnwrapTurnPacket(uchar const* packet, uint64 packet_size, uint64* content_position, uint64* content_size);

MCNAPI bool IsLegalMidName(::std::string_view name);

MCNAPI uint64 ReadLeb128(uchar const*& read_at, uchar const* end);

MCNAPI uint SaturatedToCompactNtp(::webrtc::TimeDelta delta);

MCNAPI ::std::unique_ptr<::webrtc::TransformableVideoFrameInterface>
CloneSenderVideoFrame(::webrtc::TransformableVideoFrameInterface* original);

MCNAPI int ParseRtpPayloadType(::webrtc::ArrayView<uchar const> rtp_packet);

MCNAPI ::webrtc::RTCError VerifyCandidates(::std::vector<::webrtc::Candidate> const& candidates);

MCNAPI int ComputeRetransmissionTimeout(int rtt_ms);

MCNAPI bool IsDtlsHandshakePacket(::webrtc::ArrayView<uchar const> payload);

MCNAPI bool GetDtmfCode(char tone, int* code);

MCNAPI ::std::unique_ptr<::webrtc::IceCandidate>
CreateIceCandidate(::std::string const& sdp_mid, int sdp_mline_index, ::webrtc::Candidate const& candidate);

MCNAPI ::webrtc::SessionDescriptionInterface*
CreateSessionDescription(::std::string const& type, ::std::string const& sdp, ::webrtc::SdpParseError* error);

MCNAPI ::std::unique_ptr<::webrtc::SessionDescriptionInterface> CreateSessionDescription(
    ::webrtc::SdpType                               type,
    ::std::string const&                            session_id,
    ::std::string const&                            session_version,
    ::std::unique_ptr<::webrtc::SessionDescription> description
);

MCNAPI char const* AdapterTypeToStatsType(::webrtc::AdapterType type);

MCNAPI ::std::string GetLegacyCandidateTypeName(::webrtc::Candidate const& c);

MCNAPI char const* IceCandidateTypeToStatsType(::webrtc::Candidate const& candidate);

MCNAPI ::webrtc::ContentInfo const* GetFirstAudioContent(::std::vector<::webrtc::ContentInfo> const& contents);

MCNAPI ::webrtc::ContentInfo* GetFirstAudioContent(::std::vector<::webrtc::ContentInfo>* contents);

MCNAPI ::webrtc::ContentInfo* GetFirstAudioContent(::webrtc::SessionDescription* sdesc);

MCNAPI ::webrtc::AudioContentDescription* GetFirstAudioContentDescription(::webrtc::SessionDescription* sdesc);

MCNAPI ::webrtc::ContentInfo* GetFirstDataContent(::std::vector<::webrtc::ContentInfo>* contents);

MCNAPI ::webrtc::ContentInfo* GetFirstDataContent(::webrtc::SessionDescription* sdesc);

MCNAPI ::webrtc::ContentInfo*
GetFirstMediaContent(::std::vector<::webrtc::ContentInfo>* contents, ::webrtc::MediaType media_type);

MCNAPI ::webrtc::ContentInfo const*
GetFirstMediaContent(::webrtc::SessionDescription const* sdesc, ::webrtc::MediaType media_type);

MCNAPI ::webrtc::ContentInfo* GetFirstMediaContent(::webrtc::SessionDescription* sdesc, ::webrtc::MediaType media_type);

MCNAPI ::webrtc::MediaContentDescription const*
GetFirstMediaContentDescription(::webrtc::SessionDescription const* sdesc, ::webrtc::MediaType media_type);

MCNAPI ::webrtc::MediaContentDescription*
GetFirstMediaContentDescription(::webrtc::SessionDescription* sdesc, ::webrtc::MediaType media_type);

MCNAPI ::webrtc::SctpDataContentDescription* GetFirstSctpDataContentDescription(::webrtc::SessionDescription* sdesc);

MCNAPI ::webrtc::ContentInfo const* GetFirstVideoContent(::std::vector<::webrtc::ContentInfo> const& contents);

MCNAPI ::webrtc::ContentInfo* GetFirstVideoContent(::std::vector<::webrtc::ContentInfo>* contents);

MCNAPI ::webrtc::ContentInfo* GetFirstVideoContent(::webrtc::SessionDescription* sdesc);

MCNAPI ::webrtc::VideoContentDescription* GetFirstVideoContentDescription(::webrtc::SessionDescription* sdesc);

MCNAPI bool IsDataContent(::webrtc::ContentInfo const* content);

MCNAPI bool IsMediaContent(::webrtc::ContentInfo const* content);

MCNAPI ::webrtc::RtpTransceiverDirection
RtpTransceiverDirectionWithSendSet(::webrtc::RtpTransceiverDirection direction, bool send);

MCNAPI bool IsMandatoryHeaderExtension(::std::string const& uri);

MCNAPI bool WriteDataChannelOpenMessage(
    ::std::string const&             label,
    ::webrtc::DataChannelInit const& config,
    ::webrtc::CopyOnWriteBuffer*     payload
);

MCNAPI void ProhibitLibsrtpInitialization();

MCNAPI bool SdpDeserializeCandidate(
    ::std::string_view       transport_name,
    ::std::string_view       message,
    ::webrtc::Candidate*     candidate,
    ::webrtc::SdpParseError* error
);

MCNAPI bool CreateRandomData(uint64 length, ::std::string* data);

MCNAPI double CreateRandomDouble();

MCNAPI bool CreateRandomString(uint64 len, char const* table, int table_size, ::std::string* str);

MCNAPI bool CreateRandomString(uint64 len, ::std::string_view table, ::std::string* str);

MCNAPI bool InitRandom(char const* seed, uint64 len);

MCNAPI bool InitRandom(int seed);

MCNAPI void SetDefaultRandomGenerator();

MCNAPI void SetRandomGenerator(::std::unique_ptr<::webrtc::RandomGenerator> generator);

MCNAPI void SetRandomTestMode(bool test);

MCNAPI void SetupEventTracer(
    uchar const* (*get_category_enabled_ptr)(char const*),
    void (*add_trace_event_ptr)(
        char,
        uchar const*,
        char const*,
        uint64,
        int,
        char const**,
        uchar const*,
        uint64 const*,
        uchar
    )
);

MCNAPI void freeifaddrs(::ifaddrs* addrs);

MCNAPI int getifaddrs(::ifaddrs** result);

MCNAPI int make_prefixes(::ifaddrs* ifaddr, int family, int prefixlen);

MCNAPI int populate_ifaddrs(::ifaddrs* ifaddr, ::ifaddrmsg* msg, void* bytes, uint64 len);

MCNAPI int set_addresses(::ifaddrs* ifaddr, ::ifaddrmsg* msg, void* data, uint64 len);

MCNAPI int set_flags(::ifaddrs* ifaddr);

MCNAPI int set_ifname(::ifaddrs* ifaddr, int interface);

MCNAPI ::webrtc::IfAddrsConverter* CreateIfAddrsConverter();

MCNAPI int CountIPMaskBits(::webrtc::IPAddress const& mask);

MCNAPI ::webrtc::IPAddress GetLoopbackIP(int family);

MCNAPI uint64 HashIP(::webrtc::IPAddress const& ip);

MCNAPI bool IPFromString(::std::string_view str, int flags, ::webrtc::InterfaceAddress* out);

MCNAPI bool IPIs6Bone(::webrtc::IPAddress const& ip);

MCNAPI bool IPIs6To4(::webrtc::IPAddress const& ip);

MCNAPI bool IPIsPrivateNetwork(::webrtc::IPAddress const& ip);

MCNAPI bool IPIsSharedNetwork(::webrtc::IPAddress const& ip);

MCNAPI bool IPIsSiteLocal(::webrtc::IPAddress const& ip);

MCNAPI bool IPIsTeredo(::webrtc::IPAddress const& ip);

MCNAPI bool IPIsV4Compatibility(::webrtc::IPAddress const& ip);

MCNAPI bool IPIsV4Mapped(::webrtc::IPAddress const& ip);

MCNAPI uint64 GetRightAlign(uint64 start_pos, uint64 alignment);

MCNAPI void* GetRightAlign(void const* pointer, uint64 alignment);

MCNAPI bool ValidAlignment(uint64 alignment);

MCNAPI ::std::string ComputeDigest(::std::string_view alg, ::std::string_view input);

MCNAPI bool ComputeDigest(::std::string_view alg, ::std::string_view input, ::std::string* output);

MCNAPI ::std::string ComputeDigest(::webrtc::MessageDigest* digest, ::std::string_view input);

MCNAPI uint64
ComputeDigest(::webrtc::MessageDigest* digest, void const* input, uint64 in_len, void* output, uint64 out_len);

MCNAPI ::std::string ComputeHmac(::std::string_view alg, ::std::string_view key, ::std::string_view input);

MCNAPI bool
ComputeHmac(::std::string_view alg, ::std::string_view key, ::std::string_view input, ::std::string* output);

MCNAPI ::std::string ComputeHmac(::webrtc::MessageDigest* digest, ::std::string_view key, ::std::string_view input);

MCNAPI bool HasIPv4Enabled();

MCNAPI bool HasIPv6Enabled();

MCNAPI char const* inet_ntop(int af, void const* src, char* dst, uint size);

MCNAPI ::webrtc::AdapterType GetAdapterTypeFromName(::std::string_view network_name);

MCNAPI bool MatchTypeNameWithIndexPattern(::std::string_view network_name, ::std::string_view type_name);

MCNAPI int64 stream_ctrl(::bio_st* b, int cmd, int64 num, void* ptr);

MCNAPI int stream_free(::bio_st* b);

MCNAPI int stream_new(::bio_st* b);

MCNAPI int stream_puts(::bio_st* b, char const* str);

MCNAPI int stream_read(::bio_st* b, char* out, int outl);

MCNAPI int stream_write(::bio_st* b, char const* in, int inl);

MCNAPI void
ProcessEvents(::webrtc::Dispatcher* dispatcher, bool readable, bool writable, bool error_event, bool check_error);

MCNAPI bool IsThreadRefEqual(int64 const& a, int64 const& b);

MCNAPI bool CleanupSSL();

MCNAPI bool FromString(::std::string_view s, bool* b);

MCNAPI uint64 hex_decode(::webrtc::ArrayView<char> buffer, ::std::string_view source);

MCNAPI uint64 strcpyn(char* buffer, uint64 buflen, ::std::string_view source);

MCNAPI ::webrtc::ClockInterface* GetClockForTesting();

MCNAPI ::webrtc::ClockInterface* SetClockForTesting(::webrtc::ClockInterface* clock);

MCNAPI int TimeDiff32(uint later, uint earlier);

MCNAPI int64 TimeNanos();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI int const& BACKUP_CONNECTION_PING_INTERVAL();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> CN_AUDIO();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> CN_DATA();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> CN_OTHER();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> CN_VIDEO();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> CONNECTIONROLE_ACTIVE_STR();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> CONNECTIONROLE_ACTPASS_STR();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> CONNECTIONROLE_HOLDCONN_STR();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> CONNECTIONROLE_PASSIVE_STR();

MCNAPI int const& CONNECTION_RESPONSE_TIMEOUT();

MCNAPI uint const& CONNECTION_WRITE_CONNECT_FAILURES();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> DIGEST_MD5();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> DIGEST_MD5();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> DIGEST_SHA_1();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[6]> DIGEST_SHA_1();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[8]> DIGEST_SHA_224();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> DIGEST_SHA_256();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> DIGEST_SHA_384();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> DIGEST_SHA_512();

MCNAPI int const& DISCARD_PORT();

MCNAPI ::std::add_lvalue_reference_t<char const[17]> EMPTY_TRANSACTION_ID();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> GROUP_TYPE_BUNDLE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[7]> GROUP_TYPE_BUNDLE();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[17]> HEX();
#endif

MCNAPI int const& ICE_CANDIDATE_COMPONENT_DEFAULT();

MCNAPI int const& ICE_CANDIDATE_COMPONENT_RTCP();

MCNAPI int const& ICE_CANDIDATE_COMPONENT_RTP();

#if !defined(LL_PLAT_A)
MCNAPI char const* const& ICE_OPTION_RENOMINATION();

MCNAPI char const* const& ICE_OPTION_TRICKLE();
#endif

MCNAPI int const& ICE_PWD_LENGTH();

MCNAPI uint64 const& ICE_PWD_MAX_LENGTH();

MCNAPI uint64 const& ICE_PWD_MIN_LENGTH();

MCNAPI int const& ICE_UFRAG_LENGTH();

MCNAPI uint64 const& ICE_UFRAG_MAX_LENGTH();

MCNAPI uint64 const& ICE_UFRAG_MIN_LENGTH();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> LOCAL_TLD();

MCNAPI int const& MIN_CHECK_RECEIVING_INTERVAL();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::webrtc::cipher_list const[2]> OK_DTLS13_ciphers();

MCNAPI ::std::add_lvalue_reference_t<::webrtc::cipher_list const[4]> OK_ECDSA_ciphers();

MCNAPI ::std::add_lvalue_reference_t<::webrtc::cipher_list const[4]> OK_RSA_ciphers();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const* const[4]> PROTO_NAMES();

MCNAPI int const& RECEIVING_SWITCHING_DELAY();

MCNAPI int const& RECEIVING_TIMEOUT();

MCNAPI int const& REGATHER_ON_FAILED_NETWORKS_INTERVAL();

MCNAPI int const& SERVER_NOT_REACHABLE_ERROR();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> SSLTCP_PROTOCOL_NAME();

#if !defined(LL_PLAT_A)
MCNAPI char const*& STATSREPORT_ADAPTER_TYPE_ETHERNET();

MCNAPI char const*& STATSREPORT_ADAPTER_TYPE_LOOPBACK();

MCNAPI char const*& STATSREPORT_ADAPTER_TYPE_VPN();

MCNAPI char const*& STATSREPORT_ADAPTER_TYPE_WIFI();

MCNAPI char const*& STATSREPORT_ADAPTER_TYPE_WILDCARD();

MCNAPI char const*& STATSREPORT_ADAPTER_TYPE_WWAN();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> STATSREPORT_LOCAL_PORT_TYPE();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> STATSREPORT_PRFLX_PORT_TYPE();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> STATSREPORT_RELAY_PORT_TYPE();

MCNAPI ::std::add_lvalue_reference_t<char const[16]> STATSREPORT_STUN_PORT_TYPE();
#endif

MCNAPI int const& STUN_ATTR_TURN_LOGGING_ID();

MCNAPI ::std::add_lvalue_reference_t<char const[20]> STUN_ERROR_REASON_ALLOCATION_MISMATCH();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> STUN_ERROR_REASON_BAD_REQUEST();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> STUN_ERROR_REASON_FORBIDDEN();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> STUN_ERROR_REASON_ROLE_CONFLICT();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> STUN_ERROR_REASON_SERVER_ERROR();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> STUN_ERROR_REASON_STALE_NONCE();

MCNAPI ::std::add_lvalue_reference_t<char const[21]> STUN_ERROR_REASON_TRY_ALTERNATE_SERVER();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> STUN_ERROR_REASON_UNAUTHORIZED();

MCNAPI ::std::add_lvalue_reference_t<char const[18]> STUN_ERROR_REASON_UNKNOWN_ATTRIBUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[21]> STUN_ERROR_REASON_UNSUPPORTED_PROTOCOL();

MCNAPI ::std::add_lvalue_reference_t<char const[18]> STUN_ERROR_REASON_WRONG_CREDENTIALS();

MCNAPI int const& STUN_KEEPALIVE_INTERVAL();

#if !defined(LL_PLAT_A)
MCNAPI int const& STUN_MAX_RTO();

MCNAPI ::std::add_lvalue_reference_t<char const[]> TCPTYPE_ACTIVE_STR();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[7]> TCPTYPE_ACTIVE_STR();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> TCPTYPE_PASSIVE_STR();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[8]> TCPTYPE_PASSIVE_STR();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> TCPTYPE_SIMOPEN_STR();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[3]> TCPTYPE_SIMOPEN_STR();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> TCP_PROTOCOL_NAME();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> TCP_PROTOCOL_NAME();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[4]> TLS_PROTOCOL_NAME();

#if !defined(LL_PLAT_A)
MCNAPI int const& TURN_ALLOCATE_REQUEST();

MCNAPI ::std::add_lvalue_reference_t<char const[]> UDP_PROTOCOL_NAME();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> UDP_PROTOCOL_NAME();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::webrtc::TaskQueueBase*& current();

MCNAPI ::webrtc::YieldInterface*& current_yield_policy();

MCNAPI ::std::add_lvalue_reference_t<
    void (*)(char, uchar const*, char const*, uint64, int, char const**, uchar const*, uint64 const*, uchar)>
g_add_trace_event_ptr();
#endif

MCNAPI ::webrtc::ClockInterface*& g_clock();

#if !defined(LL_PLAT_A)
MCNAPI ::webrtc::LoggingSeverity& g_dbg_sev();

MCNAPI ::std::add_lvalue_reference_t<uchar const* (*)(char const*)> g_get_category_enabled_ptr();

MCNAPI ::webrtc::LoggingSeverity& g_min_sev();

MCNAPI ::std::atomic<int>& g_unique_id();

MCNAPI ::in6_addr& k6BonePrefix();

MCNAPI ::in6_addr& k6To4Prefix();

MCNAPI ::webrtc::TimeDelta& kAlrEndedTimeout();

MCNAPI ::std::add_lvalue_reference_t<char const[]> kApplicationSpecificBandwidth();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[3]> kApplicationSpecificBandwidth();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[12]> kAttributeBundleOnly();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> kAttributeCandidate();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> kAttributeCandidateGeneration();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> kAttributeCandidateNetworkCost();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> kAttributeCandidateNetworkId();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kAttributeCandidatePwd();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> kAttributeCandidateRaddr();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> kAttributeCandidateRport();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kAttributeCandidateTyp();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> kAttributeCandidateUfrag();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> kAttributeExtmap();

MCNAPI ::std::add_lvalue_reference_t<char const[19]> kAttributeExtmapAllowMixed();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> kAttributeFingerprint();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kAttributeFmtp();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> kAttributeGroup();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> kAttributeIceLite();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> kAttributeIceOption();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> kAttributeIcePwd();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> kAttributeIceUfrag();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> kAttributeInactive();

MCNAPI ::std::add_lvalue_reference_t<char const[17]> kAttributeMaxMessageSize();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kAttributeMid();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kAttributeMsid();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> kAttributeMsidSemantics();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> kAttributePacketization();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> kAttributeRecvOnly();

MCNAPI ::std::string_view& kAttributeRid();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kAttributeRtcp();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> kAttributeRtcpFb();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> kAttributeRtcpMux();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> kAttributeRtcpReducedSize();

MCNAPI ::std::add_lvalue_reference_t<char const[20]> kAttributeRtcpRemoteEstimate();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> kAttributeRtpmap();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> kAttributeSctpPort();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> kAttributeSctpmap();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> kAttributeSendOnly();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> kAttributeSendRecv();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> kAttributeSetup();

MCNAPI ::std::string_view& kAttributeSimulcast();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kAttributeSsrc();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> kAttributeSsrcGroup();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> kAttributeXGoogleFlag();

MCNAPI ::std::add_lvalue_reference_t<::webrtc::RtpExtensionSize const[7]> kAudioExtensionSizes();

MCNAPI ::std::add_lvalue_reference_t<char const[3]> kAudioPlayoutSingletonId();

MCNAPI ::std::add_lvalue_reference_t<char const[]> kAv1CodecName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> kAv1CodecName();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kAv1FmtpLevelIdx();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[10]> kAv1FmtpLevelIdx();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kAv1FmtpProfile();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[8]> kAv1FmtpProfile();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kAv1FmtpTier();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[5]> kAv1FmtpTier();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[64]> kBase64();

MCNAPI ::webrtc::TimeDelta& kBitrateDropTimeout();

MCNAPI ::webrtc::TimeDelta& kBitrateStatisticsWindow();

MCNAPI ::std::add_lvalue_reference_t<char const[49]> kBundleWithoutRtcpMux();

MCNAPI ::webrtc::TimeDelta& kBurstDeltaThreshold();

MCNAPI ::std::add_lvalue_reference_t<char const[24]> kBweBackOffFactorExperiment();

MCNAPI ::webrtc::TimeDelta& kBweConverganceTime();

MCNAPI ::webrtc::TimeDelta& kBweDecreaseInterval();

MCNAPI ::webrtc::TimeDelta& kBweIncreaseInterval();

MCNAPI ::std::add_lvalue_reference_t<char const[25]> kBweLosExperiment();

MCNAPI ::std::add_lvalue_reference_t<char const[34]> kBweRapidRecoveryExperiment();

MCNAPI ::std::add_lvalue_reference_t<char const[33]> kBweThroughputWindowConfig();

MCNAPI ::std::add_lvalue_reference_t<char const[]> kBweTypeHistogram();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[17]> kBweTypeHistogram();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[30]> kBweWindowSizeInPacketsExperiment();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kCandidateHost();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> kCandidatePrflx();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> kCandidateRelay();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> kCandidateSrflx();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[3]> kCnCodecName();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kCodecParamAssociatedCodecName();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kCodecParamAssociatedPayloadType();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> kCodecParamAssociatedPayloadType();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kCodecParamCbr();

MCNAPI ::std::add_lvalue_reference_t<char const[18]> kCodecParamMaxAverageBitrate();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kCodecParamMaxBitrate();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[21]> kCodecParamMaxBitrate();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kCodecParamMaxPTime();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[9]> kCodecParamMaxPTime();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[16]> kCodecParamMaxPlaybackRate();

MCNAPI ::std::add_lvalue_reference_t<char const[26]> kCodecParamMaxQuantization();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kCodecParamMinBitrate();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[21]> kCodecParamMinBitrate();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kCodecParamMinPTime();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[9]> kCodecParamMinPTime();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kCodecParamNotInNameValueFormat();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[1]> kCodecParamNotInNameValueFormat();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kCodecParamPTime();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[6]> kCodecParamPTime();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[23]> kCodecParamPerLayerPictureLossIndication();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kCodecParamRtxTime();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[9]> kCodecParamRtxTime();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[13]> kCodecParamSPropStereo();

MCNAPI ::std::add_lvalue_reference_t<char const[23]> kCodecParamStartBitrate();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> kCodecParamStereo();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> kCodecParamUseDtx();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> kCodecParamUseInbandFec();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kComfortNoiseCodecName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[3]> kComfortNoiseCodecName();
#endif

MCNAPI uint64 const& kConferenceDefaultNumTemporalLayers();

MCNAPI uint64 const& kConferenceMaxNumSpatialLayers();

MCNAPI uint64 const& kConferenceMaxNumTemporalLayers();

#if !defined(LL_PLAT_A)
MCNAPI ::webrtc::TimeDelta& kCongestedPacketInterval();

MCNAPI ::std::add_lvalue_reference_t<char const[46]> kCongestionWindowDefaultFieldTrialString();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kConnectionIpv4Addrtype();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kConnectionIpv6Addrtype();

MCNAPI ::std::add_lvalue_reference_t<char const[3]> kConnectionNettype();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[17]> kCsAeadAes128Gcm();

MCNAPI ::std::add_lvalue_reference_t<char const[17]> kCsAeadAes256Gcm();

MCNAPI ::std::add_lvalue_reference_t<char const[24]> kCsAesCm128HmacSha1_32();

MCNAPI ::std::add_lvalue_reference_t<char const[24]> kCsAesCm128HmacSha1_80();

#if !defined(LL_PLAT_A)
MCNAPI int const& kDefaultAcceptedQueueMs();

MCNAPI ::webrtc::TimeDelta& kDefaultAudioReportInterval();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> kDefaultAudioSenderId();
#endif

MCNAPI double const& kDefaultBitratePriority();

#if !defined(LL_PLAT_A)
MCNAPI ::webrtc::DataRate& kDefaultBitrateThreshold();

MCNAPI ::webrtc::TimeDelta& kDefaultExpectedRetransmissionTime();

MCNAPI ::webrtc::IceFieldTrials& kDefaultFieldTrials();

MCNAPI ::webrtc::DataRate& kDefaultMaxBitrate();

MCNAPI ::webrtc::DataRate& kDefaultMaxProbingBitrate();

MCNAPI int const& kDefaultMinPushbackTargetBitrateBps();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> kDefaultMsid();

MCNAPI float const& kDefaultPaceMultiplier();

MCNAPI ::std::string_view& kDefaultProbingScreenshareBweSettings();

MCNAPI ::webrtc::TimeDelta& kDefaultRetransmissionsTime();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[17]> kDefaultRtcpCname();

#if !defined(LL_PLAT_A)
MCNAPI ::webrtc::TimeDelta& kDefaultRtt();

MCNAPI ::std::add_lvalue_reference_t<char const[19]> kDefaultSctpmapProtocol();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> kDefaultStreamId();
#endif

MCNAPI int const& kDefaultVideoMaxFramerate();

MCNAPI int const& kDefaultVideoMaxQpAv1();

MCNAPI int const& kDefaultVideoMaxQpH26x();

MCNAPI int const& kDefaultVideoMaxQpVpx();

#if !defined(LL_PLAT_A)
MCNAPI ::webrtc::TimeDelta& kDefaultVideoReportInterval();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> kDefaultVideoSenderId();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kDelimiterComma();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kDelimiterEqual();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kDelimiterSemicolon();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kDelimiterSpace();

MCNAPI int const& kDeltaCounterMax();

MCNAPI int const& kDisabledHandshakeTimeoutMs();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[16]> kDtmfCodecName();

#if !defined(LL_PLAT_A)
MCNAPI int const& kDtmfMaxDurationMs();

MCNAPI int const& kDtmfMinDurationMs();

MCNAPI int const& kDtmfMinGapMs();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[18]> kDtmfTonesTable();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[22]> kDtmfValidTones();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> kDummyAddress();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kDummyPort();

MCNAPI ::std::add_lvalue_reference_t<char const[45]> kFailedDueToIdentityFailed();

MCNAPI ::std::add_lvalue_reference_t<char const[42]> kFailedDueToSessionShutdown();

MCNAPI ::std::add_lvalue_reference_t<uchar const[10]> kFakeAuthTag();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[7]> kFecFrSsrcGroupSemantics();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::webrtc::RtpExtensionSize const[6]> kFecOrPaddingExtensionSizes();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kFecSsrcGroupSemantics();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kFidSsrcGroupSemantics();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kFlexfecCodecName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[11]> kFlexfecCodecName();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[14]> kFlexfecFmtpRepairWindow();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint64 const[3]> kFlexfecPacketMaskSizes();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kG722CodecName();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kH264CodecName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[5]> kH264CodecName();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[24]> kH264FmtpLevelAsymmetryAllowed();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kH264FmtpPacketizationMode();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[19]> kH264FmtpPacketizationMode();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kH264FmtpProfileLevelId();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[17]> kH264FmtpProfileLevelId();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[21]> kH264FmtpSpropParameterSets();

MCNAPI ::std::add_lvalue_reference_t<char const[24]> kH264FmtpSpsPpsIdrInKeyframe();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[24]> kH264LevelAsymmetryAllowed();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[7]> kH264ProfileLevelConstrainedBaseline();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> kH264ProfileLevelConstrainedHigh();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kH265CodecName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[5]> kH265CodecName();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[20]> kH265FmtpInteropConstraints();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kH265FmtpLevelId();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[9]> kH265FmtpLevelId();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[32]> kH265FmtpProfileCompatibilityIndicator();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> kH265FmtpProfileId();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> kH265FmtpProfileSpace();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> kH265FmtpTierFlag();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kH265FmtpTxMode();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[8]> kH265FmtpTxMode();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint64 const[3]> kHeaderSizes();

MCNAPI ::std::add_lvalue_reference_t<char const[16]> kHex();
#endif

MCNAPI float const& kHighSystemCpuThreshold();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[7]> kIdentityName();

MCNAPI ::webrtc::TimeDelta& kInitHoldDuration();

MCNAPI ::std::add_lvalue_reference_t<char const[41]> kInvalidCandidates();

MCNAPI ::std::add_lvalue_reference_t<char const[29]> kInvalidSdp();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kL16CodecName();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[3]> kLineBreak();

MCNAPI ::webrtc::TimeDelta& kLowBitrateLogPeriod();
#endif

MCNAPI float const& kLowSystemCpuThreshold();

#if !defined(LL_PLAT_A)
MCNAPI ::webrtc::TimeDelta& kMaxBurstDuration();

MCNAPI ::webrtc::TimeDelta& kMaxClusterHistory();

MCNAPI ::webrtc::TimeDelta& kMaxDebtInTime();

MCNAPI int const& kMaxDtlsHandshakeTimeoutMs();

MCNAPI ::webrtc::TimeDelta& kMaxElapsedTime();

MCNAPI ::webrtc::TimeDelta& kMaxHoldDuration();

MCNAPI uint64 const& kMaxOverheadBytes();

MCNAPI ::webrtc::TimeDelta& kMaxProbeInterval();

MCNAPI uint64& kMaxQueuedReceivedDataBytes();

MCNAPI int const& kMaxRateWindowMs();

MCNAPI ::webrtc::TimeDelta& kMaxRtcpFeedbackInterval();

MCNAPI ::dcsctp::DurationMs& kMaxTimerBackoffDuration();

MCNAPI uint64 const& kMaxTurnServers();

MCNAPI ::webrtc::TimeDelta& kMaxUnretransmittableFrameInterval();

MCNAPI float const& kMaxValidRatio();

MCNAPI ::webrtc::TimeDelta& kMaxWaitingTimeForProbingResult();

MCNAPI ::webrtc::TimeDelta& kMaxWarningLogInterval();

MCNAPI ::webrtc::TimeDelta& kMaximumRtt();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kMediaPortRejected();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> kMediaProtocolAvp();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[9]> kMediaProtocolAvpf();

MCNAPI ::std::add_lvalue_reference_t<char const[18]> kMediaProtocolDtlsSavpf();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> kMediaProtocolDtlsSctp();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[5]> kMediaProtocolRtpPrefix();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> kMediaProtocolSavp();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[10]> kMediaProtocolSavpf();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kMediaProtocolSctp();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> kMediaProtocolTcpDtlsSctp();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[17]> kMediaProtocolTcpTlsSavp();

MCNAPI ::std::add_lvalue_reference_t<char const[18]> kMediaProtocolTcpTlsSavpf();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[14]> kMediaProtocolUdpDtlsSctp();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[17]> kMediaProtocolUdpTlsSavp();

MCNAPI ::std::add_lvalue_reference_t<char const[18]> kMediaProtocolUdpTlsSavpf();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kMediaStreamSemantic();

MCNAPI ::std::add_lvalue_reference_t<char const[]> kMediaTypeAudio();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[6]> kMediaTypeAudio();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kMediaTypeData();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kMediaTypeVideo();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[6]> kMediaTypeVideo();
#endif

#if !defined(LL_PLAT_A)
MCNAPI int const& kMinDtlsHandshakeTimeoutMs();

MCNAPI ::webrtc::TimeDelta& kMinExtraPingDelay();

MCNAPI int const& kMinNumDeltas();

MCNAPI int const& kMinRateWindowMs();

MCNAPI ::webrtc::TimeDelta& kMinTimeBetweenAlrProbes();

MCNAPI ::webrtc::TimeDelta& kMinimumRtt();

MCNAPI ::std::add_lvalue_reference_t<char const[79]> kMlineMismatchInAnswer();

MCNAPI ::std::add_lvalue_reference_t<char const[89]> kMlineMismatchInSubsequentOffer();

MCNAPI ushort const& kNetworkCostMax();

MCNAPI uchar const& kNoSpatialIdx();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kNoStreamMsid();

MCNAPI ::std::add_lvalue_reference_t<char const[]> kOpusCodecName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[5]> kOpusCodecName();
#endif

MCNAPI int const& kOpusDefaultMaxPTime();

MCNAPI int const& kOpusDefaultMaxPlaybackRate();

MCNAPI int const& kOpusDefaultMinPTime();

MCNAPI int const& kOpusDefaultPTime();

MCNAPI int const& kOpusDefaultSPropStereo();

MCNAPI int const& kOpusDefaultStereo();

MCNAPI int const& kOpusDefaultUseDtx();

MCNAPI int const& kOpusDefaultUseInbandFec();

#if !defined(LL_PLAT_A)
MCNAPI ::webrtc::TimeDelta& kPacerQueueUpdateInterval();

MCNAPI ::webrtc::TimeDelta& kPacketLogInterval();

MCNAPI ::std::add_lvalue_reference_t<char const[]> kPacketizationParamRaw();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> kPacketizationParamRaw();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kParamValueEmpty();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[1]> kParamValueEmpty();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kParamValueTrue();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> kPayloadNameAv1();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kPayloadNameAv1x();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> kPayloadNameGeneric();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kPayloadNameH264();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kPayloadNameH265();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kPayloadNameVp8();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kPayloadNameVp9();

MCNAPI ::std::add_lvalue_reference_t<char const[3]> kPayloadType();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kPcmaCodecName();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kPcmuCodecName();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> kPemTypeCertificate();

MCNAPI ::std::add_lvalue_reference_t<char const[15]> kPemTypeEcPrivateKey();

MCNAPI ::std::add_lvalue_reference_t<char const[16]> kPemTypeRsaPrivateKey();

MCNAPI int const& kPreferredMaxPTime();

MCNAPI int const& kPreferredMinPTime();

MCNAPI int const& kPreferredSPropStereo();

MCNAPI int const& kPreferredStereo();

MCNAPI int const& kPreferredUseInbandFec();

#if !defined(LL_PLAT_A)
MCNAPI ::in6_addr& kPrivateNetworkPrefix();

MCNAPI ::webrtc::TimeDelta& kProbeClusterTimeout();
#endif

MCNAPI float const& kProcessCpuThreshold();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[17]> kProfileLevelId();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[8]> kPublicIPv4Host();

MCNAPI ::std::add_lvalue_reference_t<char const[21]> kPublicIPv6Host();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[5]> kReceiveDirection();

MCNAPI ::std::add_lvalue_reference_t<char const[]> kRedCodecName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> kRedCodecName();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[79]> kRegNameCharacters();

MCNAPI ::webrtc::TimeDelta& kRetryTimeout();

MCNAPI ::webrtc::TimeDelta& kRtcEventLogPeriod();

MCNAPI uint const& kRtcpAnyExtendedReports();

MCNAPI ::std::add_lvalue_reference_t<char const[]> kRtcpFbCcmParamFir();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> kRtcpFbCcmParamFir();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kRtcpFbNackParamPli();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> kRtcpFbNackParamPli();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kRtcpFbParamCcm();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> kRtcpFbParamCcm();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kRtcpFbParamLntf();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[10]> kRtcpFbParamLntf();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kRtcpFbParamNack();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[5]> kRtcpFbParamNack();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kRtcpFbParamRemb();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[10]> kRtcpFbParamRemb();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kRtcpFbParamRrtr();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[5]> kRtcpFbParamRrtr();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kRtcpFbParamTransportCc();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[13]> kRtcpFbParamTransportCc();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::webrtc::TimeDelta& kRtcpMinFrameLength();

MCNAPI uint64 const& kRtpSequenceNumberMapMaxEntries();

MCNAPI ::webrtc::TimeDelta& kRttUpdateInterval();

MCNAPI ::std::add_lvalue_reference_t<char const[]> kRtxCodecName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> kRtxCodecName();
#endif

#if !defined(LL_PLAT_A)
MCNAPI int const& kSctpSendBufferSize();

MCNAPI ::std::string_view& kSdpDelimiterColon();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kSdpDelimiterEqual();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kSdpDelimiterSemicolon();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kSdpDelimiterSpace();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> kSdpMediaTypeAudio();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> kSdpMediaTypeData();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> kSdpMediaTypeVideo();

MCNAPI ::std::add_lvalue_reference_t<char const[38]> kSdpWithoutCrypto();

MCNAPI ::std::add_lvalue_reference_t<char const[42]> kSdpWithoutDtlsFingerprint();

MCNAPI ::std::add_lvalue_reference_t<char const[47]> kSdpWithoutIceUfragPwd();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kSendDirection();

MCNAPI ::webrtc::TimeDelta& kSendTimeGroupLength();

MCNAPI ::webrtc::TimeDelta& kSendTimeHistoryWindow();

MCNAPI ::std::add_lvalue_reference_t<char const[21]> kSessionError();

MCNAPI ::std::add_lvalue_reference_t<char const[28]> kSessionErrorDesc();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kSessionName();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> kSessionOriginAddress();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kSessionOriginAddrtype();

MCNAPI ::std::add_lvalue_reference_t<char const[3]> kSessionOriginNettype();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kSessionOriginSessionId();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kSessionOriginSessionVersion();

MCNAPI ::std::add_lvalue_reference_t<char const[2]> kSessionOriginUsername();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kSessionVersion();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kSimSsrcGroupSemantics();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[2]> kSimulcastPausedStream();

MCNAPI int const& kSrtpAeadAes128Gcm();

MCNAPI int const& kSrtpAeadAes256Gcm();

MCNAPI int const& kSrtpAes128CmSha1_32();

MCNAPI int const& kSrtpAes128CmSha1_80();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[72]> kSslClientHello();

MCNAPI ::std::add_lvalue_reference_t<uchar const[79]> kSslServerHello();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[6]> kSsrcAttributeCname();

MCNAPI ::std::add_lvalue_reference_t<char const[5]> kSsrcAttributeMsid();

MCNAPI ::webrtc::TimeDelta& kStartPhase();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> kStatsReportVideoBweId();

MCNAPI ::webrtc::TimeDelta& kStreamTimeOut();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> kTcpCandidateType();

MCNAPI ::in6_addr& kTeredoPrefix();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> kTimeDescription();

MCNAPI ::webrtc::TimeDelta& kTmmbrTimeoutInterval();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> kTransport();

MCNAPI ::std::add_lvalue_reference_t<char const[]> kTransportSpecificBandwidth();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[5]> kTransportSpecificBandwidth();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::webrtc::TimeDelta& kTurnPermissionTimeout();

MCNAPI ::std::add_lvalue_reference_t<char const[]> kUlpfecCodecName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[7]> kUlpfecCodecName();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::webrtc::TimeDelta& kUpdateInterval();

MCNAPI ::std::add_lvalue_reference_t<char const[40]> kUseBaseHeavyVp8Tl3RateAllocationFieldTrialName();

MCNAPI ::std::add_lvalue_reference_t<char const[29]> kUseStandardBytesStats();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kUuidDigit17();

MCNAPI ::in6_addr& kV4CompatibilityPrefix();

MCNAPI ::in6_addr& kV4MappedPrefix();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::in6_addr const& kV4MappedPrefix();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kVP9FmtpProfileId();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[11]> kVP9FmtpProfileId();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kVP9ProfileId();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[11]> kVP9ProfileId();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[7]> kVPxFmtpMaxFrameRate();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> kVPxFmtpMaxFrameSize();

MCNAPI ::std::add_lvalue_reference_t<char const* [4]> kValidIceServiceTypes();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> kValueConference();
#endif

MCNAPI int const& kVideoCodecClockrate();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::webrtc::RtpExtensionSize const[13]> kVideoExtensionSizes();
#endif

MCNAPI int const& kVideoMtu();

MCNAPI int const& kVideoRtpRecvBufferSize();

MCNAPI int const& kVideoRtpSendBufferSize();

MCNAPI ::std::add_lvalue_reference_t<char const[4]> kVp8CodecName();

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> kVp9CodecName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> kVp9CodecName();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const[3][6]> kVpns();

MCNAPI uint64 const& kYearInSeconds();
#endif
// NOLINTEND

} // namespace webrtc

namespace webrtc {

enum : uint {
    CF_NONE      = 0,
    CF_HOST      = 1,
    CF_REFLEXIVE = 2,
    CF_RELAY     = 4,
    CF_ALL       = 7,
};

}

namespace webrtc {

enum : LL_PLATVAL_CA(int, uint){
    PORTALLOCATOR_DISABLE_UDP                      = LL_PLATVAL_CA(1, 1u) << 0,
    PORTALLOCATOR_DISABLE_STUN                     = LL_PLATVAL_CA(1, 1u) << 1,
    PORTALLOCATOR_DISABLE_RELAY                    = LL_PLATVAL_CA(1, 1u) << 2,
    PORTALLOCATOR_DISABLE_TCP                      = LL_PLATVAL_CA(1, 1u) << 3,
    PORTALLOCATOR_ENABLE_IPV6                      = LL_PLATVAL_CA(1, 1u) << 6,
    PORTALLOCATOR_ENABLE_SHARED_SOCKET             = LL_PLATVAL_CA(1, 1u) << 8,
    PORTALLOCATOR_ENABLE_STUN_RETRANSMIT_ATTRIBUTE = LL_PLATVAL_CA(1, 1u) << 9,
    PORTALLOCATOR_DISABLE_ADAPTER_ENUMERATION      = LL_PLATVAL_CA(1, 1u) << 10,
    PORTALLOCATOR_DISABLE_DEFAULT_LOCAL_CANDIDATE  = LL_PLATVAL_CA(1, 1u) << 11,
    PORTALLOCATOR_DISABLE_UDP_RELAY                = LL_PLATVAL_CA(1, 1u) << 12,
    PORTALLOCATOR_DISABLE_COSTLY_NETWORKS          = LL_PLATVAL_CA(1, 1u) << 13,
    PORTALLOCATOR_ENABLE_IPV6_ON_WIFI              = LL_PLATVAL_CA(1, 1u) << 14,
    PORTALLOCATOR_ENABLE_ANY_ADDRESS_PORTS         = LL_PLATVAL_CA(1, 1u) << 15,
    PORTALLOCATOR_DISABLE_LINK_LOCAL_NETWORKS      = LL_PLATVAL_CA(1, 1u) << 16,
    PORTALLOCATOR_ENABLE_GLOBAL_SHARED_SOCKET      = LL_PLATVAL_CA(1, 1u) << 17,
};

}

namespace webrtc {

enum : LL_PLATVAL_CA(int, uint){
    SSE_MSG_TRUNC = 16711681,
};

}

#if !defined(LL_PLAT_A)

namespace webrtc {

enum : int {
    kMaxEncoderBuffers = 8,
};

}

#endif

#if !defined(LL_PLAT_A)

namespace webrtc {

enum : int {
    kMaxPreferredPixelFormats = 5,
};

}

#endif

namespace webrtc {

enum : int {
    kMaxSimulcastStreams = 3,
};

}

namespace webrtc {

enum : int {
    kMaxSpatialLayers = 5,
};

}

namespace webrtc {

enum : int {
    kMaxTemporalStreams = 4,
};

}

namespace webrtc {

enum : LL_PLATVAL_CA(int, uint){
    kRtpCsrcSize = 15,
};

}
