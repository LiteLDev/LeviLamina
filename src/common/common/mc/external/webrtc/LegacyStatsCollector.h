#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/LegacyStatsCollectorInterface.h"
#include "mc/external/webrtc/PeerConnectionInterface.h"
#include "mc/external/webrtc/StatsReport.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioTrackInterface; }
namespace webrtc { class CandidateStats; }
namespace webrtc { class Clock; }
namespace webrtc { class MediaStreamInterface; }
namespace webrtc { class MediaStreamTrackInterface; }
namespace webrtc { class PeerConnectionInternal; }
namespace webrtc { class RtpTransceiver; }
namespace webrtc { class StatsCollection; }
namespace webrtc { struct ConnectionInfo; }
namespace webrtc { struct SSLCertificateStats; }
namespace webrtc { struct TransportStats; }
namespace webrtc { template <typename T0> class RtpTransceiverProxyWithInternal; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class LegacyStatsCollector : public ::webrtc::LegacyStatsCollectorInterface {
public:
    // LegacyStatsCollector inner types declare
    // clang-format off
    struct TransportStats;
    struct SessionStats;
    // clang-format on

    // LegacyStatsCollector inner types define
    using LocalAudioTrackVector = ::std::vector<::std::pair<::webrtc::AudioTrackInterface*, uint>>;

    struct TransportStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4141df;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)> mUnk9dd9d5;
        ::ll::UntypedStorage<8, 8>                     mUnk69c7ea;
        ::ll::UntypedStorage<8, 8>                     mUnk9bead5;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI TransportStats(::std::string transport_name, ::webrtc::TransportStats transport_stats);
#endif

#if defined(LL_PLAT_A)
        MCNAPI ~TransportStats();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TransportStats() = default;

#if defined(LL_PLAT_A)
        TransportStats(::std::string transport_name, ::webrtc::TransportStats transport_stats);
#endif

        TransportStats(::webrtc::LegacyStatsCollector::TransportStats const&) = default;

        TransportStats(::webrtc::LegacyStatsCollector::TransportStats&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TransportStats& operator=(TransportStats const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::std::string transport_name, ::webrtc::TransportStats transport_stats);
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

    struct SessionStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24>                    mUnk2f29d6;
        ::ll::UntypedStorage<8, 24>                    mUnke0fa18;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkec3228;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI SessionStats();
#endif

        MCNAPI ~SessionStats();

#if defined(LL_PLAT_A)
        MCNAPI ::webrtc::LegacyStatsCollector::SessionStats& operator=(::webrtc::LegacyStatsCollector::SessionStats&&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        SessionStats() = default;
#endif

        SessionStats(::webrtc::LegacyStatsCollector::SessionStats const&) = default;

        SessionStats(::webrtc::LegacyStatsCollector::SessionStats&&) = default;

#if !defined(LL_PLAT_A)
        ::webrtc::LegacyStatsCollector::SessionStats&
        operator=(::webrtc::LegacyStatsCollector::SessionStats&&) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SessionStats& operator=(SessionStats const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor();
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
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(24, 32)> mUnk146750;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk83768a;
    ::ll::UntypedStorage<8, 8>                     mUnk971fb0;
    ::ll::UntypedStorage<8, 8>                     mUnkd0d940;
    ::ll::UntypedStorage<8, 8>                     mUnk55f8dd;
    ::ll::UntypedStorage<8, 8>                     mUnkf19cc7;
    ::ll::UntypedStorage<1, 1>                     mUnk56a9e3;
    ::ll::UntypedStorage<8, 24>                    mUnk8572cd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LegacyStatsCollector() /*override*/;

    virtual void AddLocalAudioTrack(::webrtc::AudioTrackInterface* audio_track, uint ssrc) /*override*/;

    virtual void RemoveLocalAudioTrack(::webrtc::AudioTrackInterface* audio_track, uint ssrc) /*override*/;

    virtual void GetStats(
        ::webrtc::MediaStreamTrackInterface*         track,
        ::std::vector<::webrtc::StatsReport const*>* reports
    ) /*override*/;

    virtual double GetTimeNow();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LegacyStatsCollector(::webrtc::PeerConnectionInternal* pc, ::webrtc::Clock& clock);

    MCNAPI ::webrtc::StatsReport* AddCandidateReport(::webrtc::CandidateStats const& candidate_stats, bool local);

    MCNAPI ::webrtc::StatsReport* AddCertificateReports(::std::unique_ptr<::webrtc::SSLCertificateStats> cert_stats);

    MCNAPI ::webrtc::StatsReport* AddConnectionInfoReport(
        ::std::string const&                                          content_name,
        int                                                           component,
        int                                                           connection_id,
        ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& channel_report_id,
        ::webrtc::ConnectionInfo const&                               info
    );

    MCNAPI void AddStream(::webrtc::MediaStreamInterface* stream);

    MCNAPI void AddTrack(::webrtc::MediaStreamTrackInterface* track);

    MCNAPI void ExtractBweInfo();

    MCNAPI void ExtractDataInfo_n(::webrtc::StatsCollection* reports);

    MCNAPI void ExtractMediaInfo(::std::map<::std::string, ::std::string> const& transport_names_by_mid);

    MCNAPI void ExtractSenderInfo();

    MCNAPI ::std::map<::std::string, ::std::string> ExtractSessionAndDataInfo();

    MCNAPI ::webrtc::LegacyStatsCollector::SessionStats ExtractSessionInfo_n(
        ::std::vector<::webrtc::scoped_refptr<
            ::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>>> const& transceivers,
        ::std::optional<::std::string>                                                   sctp_transport_name,
        ::std::optional<::std::string>                                                   sctp_mid
    );

    MCNAPI void ExtractSessionInfo_s(::webrtc::LegacyStatsCollector::SessionStats& session_stats);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::StatsReport* GetReport(
        ::webrtc::StatsReport::StatsType const& type,
        ::std::string const&                    id,
        ::webrtc::StatsReport::Direction        direction
    );
#endif

    MCNAPI void InvalidateCache();

    MCNAPI bool IsValidTrack(::std::string const& track_id);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::StatsReport* PrepareADMReport();
#endif

    MCNAPI ::webrtc::StatsReport* PrepareReport(
        bool                                                          local,
        uint                                                          ssrc,
        ::std::string const&                                          track_id,
        ::webrtc::scoped_refptr<::webrtc::StatsReport::IdBase> const& transport_id,
        ::webrtc::StatsReport::Direction                              direction
    );

#if defined(LL_PLAT_A)
    MCNAPI void UpdateReportFromAudioTrack(
        ::webrtc::AudioTrackInterface* track,
        ::webrtc::StatsReport*         report,
        bool                           has_remote_tracks
    );
#endif

    MCNAPI void UpdateStats(::webrtc::PeerConnectionInterface::StatsOutputLevel level);

    MCNAPI void UpdateStatsFromExistingLocalAudioTracks(bool has_remote_tracks);

#if defined(LL_PLAT_A)
    MCNAPI void UpdateTrackReports();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyStatsCollector& operator=(LegacyStatsCollector const&);
    LegacyStatsCollector();
    LegacyStatsCollector(LegacyStatsCollector const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::PeerConnectionInternal* pc, ::webrtc::Clock& clock);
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
    MCNAPI void $AddLocalAudioTrack(::webrtc::AudioTrackInterface* audio_track, uint ssrc);

    MCNAPI void $RemoveLocalAudioTrack(::webrtc::AudioTrackInterface* audio_track, uint ssrc);

    MCNAPI void
    $GetStats(::webrtc::MediaStreamTrackInterface* track, ::std::vector<::webrtc::StatsReport const*>* reports);

    MCNAPI double $GetTimeNow();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
