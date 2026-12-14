#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/Call.h"
#include "mc/external/webrtc/DataChannelInterface.h"
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Environment; }
namespace webrtc { class PeerConnectionInternal; }
namespace webrtc { class RTCStatsCollectorCallback; }
namespace webrtc { class RTCStatsReport; }
namespace webrtc { class RtpReceiverInternal; }
namespace webrtc { class RtpSenderInternal; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct TransportStats; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class RTCStatsCollector : public ::webrtc::RefCountInterface {
public:
    // RTCStatsCollector inner types declare
    // clang-format off
    struct CertificateStatsPair;
    struct InternalRecord;
    class RequestInfo;
    struct RtpTransceiverStatsInfo;
    // clang-format on

    // RTCStatsCollector inner types define
    struct CertificateStatsPair {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkb0b071;
        ::ll::UntypedStorage<8, 8> mUnkc0a674;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~CertificateStatsPair();

        MCNAPI ::webrtc::RTCStatsCollector::CertificateStatsPair Copy() const;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CertificateStatsPair& operator=(CertificateStatsPair const&);
        CertificateStatsPair();
        CertificateStatsPair(CertificateStatsPair const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct InternalRecord {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>                     mUnkd07364;
        ::ll::UntypedStorage<4, 4>                     mUnkde57ea;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfe74a9;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~InternalRecord();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        InternalRecord() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        InternalRecord& operator=(InternalRecord const&);
        InternalRecord(InternalRecord const&);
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

    class RequestInfo {
    public:
        // RequestInfo inner types define
        enum class FilterMode : int {
            kAll              = 0,
            kSenderSelector   = 1,
            kReceiverSelector = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkc218a3;
        ::ll::UntypedStorage<8, 8> mUnkdef0ab;
        ::ll::UntypedStorage<8, 8> mUnk5e6278;
        ::ll::UntypedStorage<8, 8> mUnkddab8d;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit RequestInfo(::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback);

        MCNAPI RequestInfo(
            ::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>       selector,
            ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback
        );

        MCNAPI RequestInfo(
            ::webrtc::scoped_refptr<::webrtc::RtpSenderInternal>         selector,
            ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback
        );

        MCNAPI RequestInfo(
            ::webrtc::RTCStatsCollector::RequestInfo::FilterMode         filter_mode,
            ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback,
            ::webrtc::scoped_refptr<::webrtc::RtpSenderInternal>         sender_selector,
            ::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>       receiver_selector
        );
#endif

        MCNAPI ~RequestInfo();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit RequestInfo(::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback);

        RequestInfo(
            ::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>       selector,
            ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback
        );

        RequestInfo(
            ::webrtc::scoped_refptr<::webrtc::RtpSenderInternal>         selector,
            ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback
        );

        RequestInfo(
            ::webrtc::RTCStatsCollector::RequestInfo::FilterMode         filter_mode,
            ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback,
            ::webrtc::scoped_refptr<::webrtc::RtpSenderInternal>         sender_selector,
            ::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>       receiver_selector
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RequestInfo& operator=(RequestInfo const&);
        RequestInfo();
        RequestInfo(RequestInfo const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback);

        MCNAPI void* $constructor(
            ::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>       selector,
            ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback
        );

        MCNAPI void* $constructor(
            ::webrtc::scoped_refptr<::webrtc::RtpSenderInternal>         selector,
            ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback
        );

        MCNAPI void* $constructor(
            ::webrtc::RTCStatsCollector::RequestInfo::FilterMode         filter_mode,
            ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback,
            ::webrtc::scoped_refptr<::webrtc::RtpSenderInternal>         sender_selector,
            ::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>       receiver_selector
        );
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct RtpTransceiverStatsInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                       mUnk1b51b9;
        ::ll::UntypedStorage<4, 4>                       mUnk442a40;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>   mUnk3fed34;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>   mUnkf2e12f;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(360, 464)> mUnk93f680;
        ::ll::UntypedStorage<4, 8>                       mUnkc45eae;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI RtpTransceiverStatsInfo(::webrtc::RTCStatsCollector::RtpTransceiverStatsInfo const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RtpTransceiverStatsInfo& operator=(RtpTransceiverStatsInfo const&);
        RtpTransceiverStatsInfo();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::RTCStatsCollector::RtpTransceiverStatsInfo const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                      mUnk91144f;
    ::ll::UntypedStorage<1, 1>                                      mUnkf7857d;
    ::ll::UntypedStorage<8, 40>                                     mUnkda3c65;
    ::ll::UntypedStorage<1, 1>                                      mUnkc89c9c;
    ::ll::UntypedStorage<8, 8>                                      mUnk1a5177;
    ::ll::UntypedStorage<8, 8>                                      mUnk80e419;
    ::ll::UntypedStorage<8, 8>                                      mUnk6c4310;
    ::ll::UntypedStorage<4, 4>                                      mUnk62fec3;
    ::ll::UntypedStorage<8, 8>                                      mUnkd8e664;
    ::ll::UntypedStorage<8, 8>                                      mUnk66c0e2;
    ::ll::UntypedStorage<8, 24>                                     mUnk614f7b;
    ::ll::UntypedStorage<8, 8>                                      mUnkd7f128;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 92)> mUnk62aabd;
    ::ll::UntypedStorage<8, 24>                                     mUnkd6d3f9;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>                   mUnk2fa3e4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                  mUnkd8530c;
    ::ll::UntypedStorage<8, 48>                                     mUnk2e69ad;
    ::ll::UntypedStorage<8, 48>                                     mUnk9aa986;
    ::ll::UntypedStorage<8, 8>                                      mUnkc64145;
    ::ll::UntypedStorage<8, 8>                                      mUnkd56f88;
    ::ll::UntypedStorage<8, 8>                                      mUnk48efc5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>                  mUnkf6130d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RTCStatsCollector() /*override*/;

    virtual void
    ProducePartialResultsOnSignalingThreadImpl(::webrtc::Timestamp timestamp, ::webrtc::RTCStatsReport* partial_report);

    virtual void ProducePartialResultsOnNetworkThreadImpl(
        ::webrtc::Timestamp                                                                 timestamp,
        ::std::map<::std::string, ::webrtc::TransportStats> const&                          transport_stats_by_name,
        ::std::map<::std::string, ::webrtc::RTCStatsCollector::CertificateStatsPair> const& transport_cert_stats,
        ::webrtc::RTCStatsReport*                                                           partial_report
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    RTCStatsCollector(::webrtc::PeerConnectionInternal* pc, ::webrtc::Environment const& env, int64 cache_lifetime_us);

    MCNAPI void ClearCachedStatsReport();

    MCNAPI ::webrtc::scoped_refptr<::webrtc::RTCStatsReport> CreateReportFilteredBySelector(
        bool                                                    filter_by_sender_selector,
        ::webrtc::scoped_refptr<::webrtc::RTCStatsReport const> report,
        ::webrtc::scoped_refptr<::webrtc::RtpSenderInternal>    sender_selector,
        ::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>  receiver_selector
    );

    MCNAPI void DeliverCachedReport(
        ::webrtc::scoped_refptr<::webrtc::RTCStatsReport const> cached_report,
        ::std::vector<::webrtc::RTCStatsCollector::RequestInfo> requests
    );

    MCNAPI void GetStatsReport(::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback);

    MCNAPI void GetStatsReport(
        ::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>       selector,
        ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback
    );

    MCNAPI void GetStatsReport(
        ::webrtc::scoped_refptr<::webrtc::RtpSenderInternal>         selector,
        ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> callback
    );

    MCNAPI void GetStatsReportInternal(::webrtc::RTCStatsCollector::RequestInfo request);

    MCNAPI void MergeNetworkReport_s();

    MCNAPI void OnSctpDataChannelStateChanged(int channel_id, ::webrtc::DataChannelInterface::DataState state);

    MCNAPI void PrepareTransceiverStatsInfosAndCallStats_s_w_n();

    MCNAPI ::std::map<::std::string, ::webrtc::RTCStatsCollector::CertificateStatsPair>
    PrepareTransportCertificateStats_n(
        ::std::map<::std::string, ::webrtc::TransportStats> const& transport_stats_by_name
    );

#if defined(LL_PLAT_A)
    MCNAPI void ProduceAudioPlayoutStats_s(::webrtc::Timestamp timestamp, ::webrtc::RTCStatsReport* report) const;
#endif

    MCNAPI void ProduceAudioRTPStreamStats_n(
        ::webrtc::Timestamp                                         timestamp,
        ::webrtc::RTCStatsCollector::RtpTransceiverStatsInfo const& stats,
        bool                                                        spec_lifetime,
        ::webrtc::RTCStatsReport*                                   report
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void ProduceCertificateStats_n(
        ::webrtc::Timestamp                                                                 timestamp,
        ::std::map<::std::string, ::webrtc::RTCStatsCollector::CertificateStatsPair> const& transport_cert_stats,
        ::webrtc::RTCStatsReport*                                                           report
    ) const;
#endif

    MCNAPI void ProduceDataChannelStats_n(::webrtc::Timestamp timestamp, ::webrtc::RTCStatsReport* report) const;

    MCNAPI void ProduceIceCandidateAndPairStats_n(
        ::webrtc::Timestamp                                        timestamp,
        ::std::map<::std::string, ::webrtc::TransportStats> const& transport_stats_by_name,
        ::webrtc::Call::Stats const&                               call_stats,
        ::webrtc::RTCStatsReport*                                  report
    ) const;

    MCNAPI void ProduceMediaSourceStats_s(::webrtc::Timestamp timestamp, ::webrtc::RTCStatsReport* report) const;

    MCNAPI void ProducePartialResultsOnNetworkThread(
        ::webrtc::Timestamp            timestamp,
        ::std::optional<::std::string> sctp_transport_name
    );

#if defined(LL_PLAT_A)
    MCNAPI void ProducePartialResultsOnSignalingThread(::webrtc::Timestamp timestamp);

    MCNAPI void ProducePeerConnectionStats_s(::webrtc::Timestamp timestamp, ::webrtc::RTCStatsReport* report) const;
#endif

    MCNAPI void ProduceRTPStreamStats_n(
        ::webrtc::Timestamp                                                        timestamp,
        ::std::vector<::webrtc::RTCStatsCollector::RtpTransceiverStatsInfo> const& transceiver_stats_infos,
        ::webrtc::RTCStatsReport*                                                  report
    ) const;

    MCNAPI void ProduceTransportStats_n(
        ::webrtc::Timestamp                                                                 timestamp,
        ::std::map<::std::string, ::webrtc::TransportStats> const&                          transport_stats_by_name,
        ::std::map<::std::string, ::webrtc::RTCStatsCollector::CertificateStatsPair> const& transport_cert_stats,
        ::webrtc::Call::Stats const&                                                        call_stats,
        ::webrtc::RTCStatsReport*                                                           report
    ) const;

    MCNAPI void ProduceVideoRTPStreamStats_n(
        ::webrtc::Timestamp                                         timestamp,
        ::webrtc::RTCStatsCollector::RtpTransceiverStatsInfo const& stats,
        bool                                                        spec_lifetime,
        ::webrtc::RTCStatsReport*                                   report
    ) const;

    MCNAPI void WaitForPendingRequest();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTCStatsCollector& operator=(RTCStatsCollector const&);
    RTCStatsCollector();
    RTCStatsCollector(RTCStatsCollector const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::RTCStatsCollector>
    Create(::webrtc::PeerConnectionInternal* pc, ::webrtc::Environment const& env, int64 cache_lifetime_us);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::webrtc::PeerConnectionInternal* pc, ::webrtc::Environment const& env, int64 cache_lifetime_us);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $ProducePartialResultsOnSignalingThreadImpl(
        ::webrtc::Timestamp       timestamp,
        ::webrtc::RTCStatsReport* partial_report
    );

    MCNAPI void $ProducePartialResultsOnNetworkThreadImpl(
        ::webrtc::Timestamp                                                                 timestamp,
        ::std::map<::std::string, ::webrtc::TransportStats> const&                          transport_stats_by_name,
        ::std::map<::std::string, ::webrtc::RTCStatsCollector::CertificateStatsPair> const& transport_cert_stats,
        ::webrtc::RTCStatsReport*                                                           partial_report
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
