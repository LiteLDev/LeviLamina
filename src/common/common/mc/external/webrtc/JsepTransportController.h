#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/webrtc/IceRole.h"
#include "mc/external/webrtc/PayloadTypeSuggester.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/SSLHandshakeError.h"
#endif
#include "mc/external/webrtc/SSLRole.h"
#include "mc/external/webrtc/SdpType.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
namespace webrtc { class AsyncDnsResolverFactoryInterface; }
namespace webrtc { class Candidate; }
namespace webrtc { class ContentGroup; }
namespace webrtc { class ContentInfo; }
#if defined(LL_PLAT_A)
namespace webrtc { class CopyOnWriteBuffer; }
#endif
namespace webrtc { class DataChannelTransportInterface; }
#if defined(LL_PLAT_A)
namespace webrtc { class DtlsSrtpTransport; }
#endif
namespace webrtc { class DtlsTransport; }
namespace webrtc { class DtlsTransportInternal; }
namespace webrtc { class Environment; }
namespace webrtc { class IceCandidate; }
namespace webrtc { class IceTransportInterface; }
namespace webrtc { class IceTransportInternal; }
#if defined(LL_PLAT_A)
namespace webrtc { class JsepTransport; }
#endif
namespace webrtc { class LocalNetworkAccessPermissionFactoryInterface; }
namespace webrtc { class PacketTransportInternal; }
namespace webrtc { class PayloadType; }
namespace webrtc { class PayloadTypePicker; }
namespace webrtc { class PortAllocator; }
namespace webrtc { class RTCCertificate; }
namespace webrtc { class RTCError; }
#if defined(LL_PLAT_A)
namespace webrtc { class RtpPacketReceived; }
namespace webrtc { class RtpTransport; }
#endif
namespace webrtc { class RtpTransportInternal; }
namespace webrtc { class SSLCertChain; }
namespace webrtc { class SctpTransport; }
namespace webrtc { class SessionDescription; }
#if defined(LL_PLAT_A)
namespace webrtc { class SrtpTransport; }
#endif
namespace webrtc { class Thread; }
#if defined(LL_PLAT_A)
namespace webrtc { struct CandidatePairChangeEvent; }
#endif
namespace webrtc { struct Codec; }
#if defined(LL_PLAT_A)
namespace webrtc { struct IceCandidateErrorEvent; }
#endif
namespace webrtc { struct IceConfig; }
namespace webrtc { struct JsepTransportDescription; }
namespace webrtc { struct TransportInfo; }
namespace webrtc { struct TransportStats; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class JsepTransportController : public ::webrtc::PayloadTypeSuggester,
                                public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // JsepTransportController inner types declare
    // clang-format off
    struct Config;
    class Observer;
    // clang-format on

    // JsepTransportController inner types define
    struct Config {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnkb7548b;
        ::ll::UntypedStorage<4, 4>                                        mUnka41bfb;
        ::ll::UntypedStorage<8, 32>                                       mUnkd1b968;
        ::ll::UntypedStorage<4, 4>                                        mUnkaa76c6;
        ::ll::UntypedStorage<4, 4>                                        mUnkeae7b5;
        ::ll::UntypedStorage<1, 1>                                        mUnk256b96;
        ::ll::UntypedStorage<1, 1>                                        mUnkb68702;
        ::ll::UntypedStorage<8, 8>                                        mUnkf08718;
        ::ll::UntypedStorage<8, 8>                                        mUnkbdb870;
        ::ll::UntypedStorage<8, 8>                                        mUnk177a2b;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32>                    LL_PLATVAL_CA(mUnkabc8db, mUnkaf022c);
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32>                    LL_PLATVAL_CA(mUnkee20f1, mUnk35d904);
        ::ll::UntypedStorage<1, 1>                                        mUnk6e8c50;
        ::ll::UntypedStorage<8, 8>                                        mUnke1452d;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk2ca16e;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Config();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Config& operator=(Config const&);
        Config();
        Config(Config const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class Observer {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual ~Observer();
#endif

#if defined(LL_PLAT_A)
        virtual ~Observer() = default;
#endif

        virtual bool OnTransportChanged(
            ::std::string const&                             mid,
            ::webrtc::RtpTransportInternal*                  rtp_transport,
            ::webrtc::scoped_refptr<::webrtc::DtlsTransport> dtls_transport,
            ::webrtc::DataChannelTransportInterface*         data_channel_transport
        ) = 0;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>                                         mUnkb271a9;
    ::ll::UntypedStorage<8, 32>                                         mUnk9b365c;
    ::ll::UntypedStorage<8, 32>                                         mUnkd83476;
    ::ll::UntypedStorage<8, 32>                                         mUnk92aa96;
    ::ll::UntypedStorage<8, 32>                                         mUnk9f513d;
    ::ll::UntypedStorage<8, 32>                                         mUnk9f9a89;
    ::ll::UntypedStorage<8, 32>                                         mUnkb22cb1;
    ::ll::UntypedStorage<8, 32>                                         mUnk255227;
    ::ll::UntypedStorage<8, 40>                                         mUnke66c22;
    ::ll::UntypedStorage<8, 8>                                          mUnk7b3f44;
    ::ll::UntypedStorage<8, 8>                                          mUnk5fa274;
    ::ll::UntypedStorage<8, 8>                                          mUnk2f4a30;
    ::ll::UntypedStorage<8, 8>                                          mUnk71c0c9;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(184, 176)> mUnk6f1c75;
    ::ll::UntypedStorage<4, 4>                                          mUnkbd4c7f;
    ::ll::UntypedStorage<4, 4>                                          mUnk842f46;
    ::ll::UntypedStorage<4, 4>                                          mUnk28551f;
    ::ll::UntypedStorage<4, 4>                                          mUnk6d047b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(224, 208)> mUnkc62064;
    ::ll::UntypedStorage<1, 1>                                          mUnk61c871;
    ::ll::UntypedStorage<1, 2>                                          mUnk8d2f22;
    ::ll::UntypedStorage<4, 128>                                        mUnkee997b;
    ::ll::UntypedStorage<4, 4>                                          mUnkd1f768;
    ::ll::UntypedStorage<8, 8>                                          mUnk94bd90;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 80)>                      mUnkec8904;
    ::ll::UntypedStorage<8, 8>                                          mUnk7e21aa;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsepTransportController() /*override*/;

    virtual ::webrtc::RTCErrorOr<::webrtc::PayloadType>
    SuggestPayloadType(::std::string const& mid, ::webrtc::Codec codec) /*override*/;

    virtual ::webrtc::RTCError AddLocalMapping(
        ::std::string const&   mid,
        ::webrtc::PayloadType  payload_type,
        ::webrtc::Codec const& codec
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsepTransportController(
        ::webrtc::Environment const&                            env,
        ::webrtc::Thread*                                       network_thread,
        ::webrtc::PortAllocator*                                port_allocator,
        ::webrtc::AsyncDnsResolverFactoryInterface*             async_dns_resolver_factory,
        ::webrtc::LocalNetworkAccessPermissionFactoryInterface* lna_permission_factory,
        ::webrtc::PayloadTypePicker&                            payload_type_picker,
        ::webrtc::JsepTransportController::Config               config
    );

    MCNAPI ::webrtc::RTCError
    AddRemoteCandidates(::std::string const& transport_name, ::std::vector<::webrtc::Candidate> const& candidates);

    MCNAPI ::webrtc::RTCError ApplyDescription_n(
        bool                                local,
        ::webrtc::SdpType                   type,
        ::webrtc::SessionDescription const* local_desc,
        ::webrtc::SessionDescription const* remote_desc
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::DtlsSrtpTransport> CreateDtlsSrtpTransport(
        ::std::string const&             transport_name,
        ::webrtc::DtlsTransportInternal* rtp_dtls_transport,
        ::webrtc::DtlsTransportInternal* rtcp_dtls_transport
    );
#endif

    MCNAPI ::std::unique_ptr<::webrtc::DtlsTransportInternal>
    CreateDtlsTransport(::webrtc::ContentInfo const& content_info, ::webrtc::IceTransportInternal* ice);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::IceTransportInterface>
    CreateIceTransport(::std::string const& transport_name, bool rtcp);

    MCNAPI ::webrtc::JsepTransportDescription CreateJsepTransportDescription(
        ::webrtc::ContentInfo const&   content_info,
        ::webrtc::TransportInfo const& transport_info,
        ::std::vector<int> const&      encrypted_extension_ids,
        int                            rtp_abs_sendtime_extn_id
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::SrtpTransport> CreateSdesTransport(
        ::std::string const&             transport_name,
        ::webrtc::DtlsTransportInternal* rtp_dtls_transport,
        ::webrtc::DtlsTransportInternal* rtcp_dtls_transport
    );

    MCNAPI ::std::unique_ptr<::webrtc::RtpTransport> CreateUnencryptedRtpTransport(
        ::std::string const&               transport_name,
        ::webrtc::PacketTransportInternal* rtp_packet_transport,
        ::webrtc::PacketTransportInternal* rtcp_packet_transport
    );

    MCNAPI void DestroyAllJsepTransports_n();

    MCNAPI ::webrtc::IceRole DetermineIceRole(
        ::webrtc::JsepTransport*       jsep_transport,
        ::webrtc::TransportInfo const& transport_info,
        ::webrtc::SdpType              type,
        bool                           local
    );
#endif

    MCNAPI ::std::vector<::webrtc::DtlsTransportInternal*> GetActiveDtlsTransports();

    MCNAPI ::webrtc::DataChannelTransportInterface* GetDataChannelTransport(::std::string const& mid) const;

    MCNAPI ::std::optional<::webrtc::SSLRole> GetDtlsRole(::std::string const& mid) const;

    MCNAPI ::webrtc::DtlsTransportInternal* GetDtlsTransport(::std::string const& mid);

    MCNAPI ::std::vector<::webrtc::DtlsTransportInternal*> GetDtlsTransports();

    MCNAPI ::std::vector<int> GetEncryptedHeaderExtensionIds(::webrtc::ContentInfo const& content_info);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::JsepTransport const* GetJsepTransportByName(::std::string const& transport_name) const;

    MCNAPI ::webrtc::JsepTransport* GetJsepTransportByName(::std::string const& transport_name);

    MCNAPI ::webrtc::JsepTransport const* GetJsepTransportForMid(::std::string const& mid) const;

    MCNAPI ::webrtc::JsepTransport* GetJsepTransportForMid(::std::string const& mid);

    MCNAPI ::webrtc::JsepTransport const* GetJsepTransportForMid(::std::string_view mid) const;

    MCNAPI ::webrtc::JsepTransport* GetJsepTransportForMid(::std::string_view mid);
#endif

    MCNAPI ::webrtc::scoped_refptr<::webrtc::RTCCertificate>
    GetLocalCertificate(::std::string const& transport_name) const;

    MCNAPI ::std::unique_ptr<::webrtc::SSLCertChain> GetRemoteSSLCertChain(::std::string const& transport_name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::DtlsTransportInternal const* GetRtcpDtlsTransport(::std::string const& mid) const;

    MCNAPI int GetRtpAbsSendTimeHeaderExtensionId(::webrtc::ContentInfo const& content_info);
#endif

    MCNAPI ::webrtc::RtpTransportInternal* GetRtpTransport(::std::string_view mid) const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::SctpTransport> GetSctpTransport(::std::string const& mid) const;

    MCNAPI bool GetStats(::std::string const& transport_name, ::webrtc::TransportStats* stats) const;

#if defined(LL_PLAT_A)
    MCNAPI bool
    HandleBundledContent(::webrtc::ContentInfo const& content_info, ::webrtc::ContentGroup const& bundle_group);

    MCNAPI void HandleRejectedContent(::webrtc::ContentInfo const& content_info);
#endif

    MCNAPI ::webrtc::scoped_refptr<::webrtc::DtlsTransport> LookupDtlsTransportByMid(::std::string const& mid);

    MCNAPI ::webrtc::RTCError MaybeCreateJsepTransport(
        bool                                local,
        ::webrtc::ContentInfo const&        content_info,
        ::webrtc::SessionDescription const& description
    );

    MCNAPI void MaybeStartGathering();

    MCNAPI ::std::map<::webrtc::ContentGroup const*, ::std::vector<int>>
    MergeEncryptedHeaderExtensionIdsForBundles(::webrtc::SessionDescription const* description);

    MCNAPI bool NeedsIceRestart(::std::string const& transport_name) const;

#if defined(LL_PLAT_A)
    MCNAPI void OnDtlsHandshakeError(::webrtc::SSLHandshakeError error);

    MCNAPI void OnRtcpPacketReceived_n(::webrtc::CopyOnWriteBuffer* packet, int64 packet_time_us);

    MCNAPI void OnTransportCandidateError_n(
        ::webrtc::IceTransportInternal*         transport,
        ::webrtc::IceCandidateErrorEvent const& event
    );
#endif

    MCNAPI void
    OnTransportCandidateGathered_n(::webrtc::IceTransportInternal* transport, ::webrtc::Candidate const& candidate);

#if defined(LL_PLAT_A)
    MCNAPI void OnTransportCandidatePairChanged_n(::webrtc::CandidatePairChangeEvent const& event);

    MCNAPI void OnTransportCandidatesRemoved_n(
        ::webrtc::IceTransportInternal*           transport,
        ::std::vector<::webrtc::Candidate> const& candidates
    );

    MCNAPI bool OnTransportChanged(::std::string const& mid, ::webrtc::JsepTransport* jsep_transport);

    MCNAPI void OnTransportGatheringState_n(::webrtc::IceTransportInternal* transport);
#endif

    MCNAPI void OnTransportReceivingState_n(::webrtc::PacketTransportInternal* transport);

    MCNAPI void OnTransportRoleConflict_n(::webrtc::IceTransportInternal* transport);

    MCNAPI void OnTransportStateChanged_n(::webrtc::IceTransportInternal* transport);

    MCNAPI void OnTransportWritableState_n(::webrtc::PacketTransportInternal* transport);

#if defined(LL_PLAT_A)
    MCNAPI void OnUnDemuxableRtpPacketReceived_n(::webrtc::RtpPacketReceived const& packet);
#endif

    MCNAPI bool RemoveRemoteCandidate(::webrtc::IceCandidate const* c);

    MCNAPI ::webrtc::RTCError RollbackTransports();

    MCNAPI void SetActiveResetSrtpParams(bool active_reset_srtp_params);

    MCNAPI void SetIceConfig(::webrtc::IceConfig const& config);

    MCNAPI void SetIceRole_n(::webrtc::IceRole ice_role);

    MCNAPI bool SetLocalCertificate(::webrtc::scoped_refptr<::webrtc::RTCCertificate> const& certificate);

    MCNAPI ::webrtc::RTCError SetLocalDescription(
        ::webrtc::SdpType                   type,
        ::webrtc::SessionDescription const* local_desc,
        ::webrtc::SessionDescription const* remote_desc
    );

    MCNAPI void SetNeedsIceRestartFlag();

    MCNAPI ::webrtc::RTCError SetRemoteDescription(
        ::webrtc::SdpType                   type,
        ::webrtc::SessionDescription const* local_desc,
        ::webrtc::SessionDescription const* remote_desc
    );

    MCNAPI void UpdateAggregateStates_n();

    MCNAPI ::webrtc::RTCError ValidateAndMaybeUpdateBundleGroups(
        bool                                local,
        ::webrtc::SdpType                   type,
        ::webrtc::SessionDescription const* local_desc,
        ::webrtc::SessionDescription const* remote_desc
    );

    MCNAPI ::webrtc::RTCError ValidateContent(::webrtc::ContentInfo const& content_info);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsepTransportController(::webrtc::JsepTransportController const&) = default;

    ::webrtc::JsepTransportController& operator=(::webrtc::JsepTransportController const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsepTransportController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Environment const&                            env,
        ::webrtc::Thread*                                       network_thread,
        ::webrtc::PortAllocator*                                port_allocator,
        ::webrtc::AsyncDnsResolverFactoryInterface*             async_dns_resolver_factory,
        ::webrtc::LocalNetworkAccessPermissionFactoryInterface* lna_permission_factory,
        ::webrtc::PayloadTypePicker&                            payload_type_picker,
        ::webrtc::JsepTransportController::Config               config
    );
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
    MCNAPI ::webrtc::RTCErrorOr<::webrtc::PayloadType>
    $SuggestPayloadType(::std::string const& mid, ::webrtc::Codec codec);

    MCNAPI ::webrtc::RTCError
    $AddLocalMapping(::std::string const& mid, ::webrtc::PayloadType payload_type, ::webrtc::Codec const& codec);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForhas_slots();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForPayloadTypeSuggester();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
