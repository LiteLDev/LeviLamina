#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/BandwidthLimitedCause.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class RtcEventLog; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct NetworkAvailability; }
namespace webrtc { struct NetworkStateEstimate; }
namespace webrtc { struct ProbeClusterConfig; }
// clang-format on

namespace webrtc {

class ProbeController {
public:
    // ProbeController inner types define
    enum class State : int {
        KInit                    = 0,
        KWaitingForProbingResult = 1,
        KProbingComplete         = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                         mUnk7d1f7b;
    ::ll::UntypedStorage<1, 1>                         mUnk6c6803;
    ::ll::UntypedStorage<8, 8>                         mUnk86a09f;
    ::ll::UntypedStorage<4, 4>                         mUnkb82234;
    ::ll::UntypedStorage<4, 4>                         mUnkb1f3cf;
    ::ll::UntypedStorage<8, 8>                         mUnk2e339a;
    ::ll::UntypedStorage<8, 8>                         mUnk149ee9;
    ::ll::UntypedStorage<8, 8>                         mUnke0ba11;
    ::ll::UntypedStorage<8, 144>                       mUnk97ac4f;
    ::ll::UntypedStorage<8, 8>                         mUnk996066;
    ::ll::UntypedStorage<8, 8>                         mUnk94ae56;
    ::ll::UntypedStorage<8, 8>                         mUnkfde5c0;
    ::ll::UntypedStorage<8, 16>                        mUnk3eb796;
    ::ll::UntypedStorage<8, 16>                        mUnkcdc0aa;
    ::ll::UntypedStorage<1, 1>                         mUnk414a3b;
    ::ll::UntypedStorage<8, 8>                         mUnke843c3;
    ::ll::UntypedStorage<8, 8>                         mUnkfc4613;
    ::ll::UntypedStorage<8, 8>                         mUnk253888;
    ::ll::UntypedStorage<1, 1>                         mUnkeb988c;
    ::ll::UntypedStorage<8, 8>                         mUnk3909b2;
    ::ll::UntypedStorage<4, 4>                         mUnkc5f903;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(2104, 1872)> mUnk7f8c3d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ProbeController(::webrtc::FieldTrialsView const* key_value_config, ::webrtc::RtcEventLog* event_log);

    MCNAPI ~ProbeController();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::ProbeClusterConfig
    CreateProbeClusterConfig(::webrtc::Timestamp at_time, ::webrtc::DataRate bitrate);
#endif

    MCNAPI void EnablePeriodicAlrProbing(bool enable);

    MCNAPI void EnableRepeatedInitialProbing(bool enable);

    MCNAPI ::std::vector<::webrtc::ProbeClusterConfig> InitiateExponentialProbing(::webrtc::Timestamp at_time);

    MCNAPI ::std::vector<::webrtc::ProbeClusterConfig>
    InitiateProbing(::webrtc::Timestamp now, ::std::vector<::webrtc::DataRate> bitrates_to_probe, bool probe_further);

    MCNAPI ::std::vector<::webrtc::ProbeClusterConfig>
    OnMaxTotalAllocatedBitrate(::webrtc::DataRate max_total_allocated_bitrate, ::webrtc::Timestamp at_time);

    MCNAPI ::std::vector<::webrtc::ProbeClusterConfig> OnNetworkAvailability(::webrtc::NetworkAvailability msg);

    MCNAPI ::std::vector<::webrtc::ProbeClusterConfig> Process(::webrtc::Timestamp at_time);

    MCNAPI ::std::vector<::webrtc::ProbeClusterConfig> RequestProbe(::webrtc::Timestamp at_time);

    MCNAPI void Reset(::webrtc::Timestamp at_time);

    MCNAPI void SetAlrEndedTime(::webrtc::Timestamp alr_end_time);

    MCNAPI void SetAlrStartTime(::std::optional<::webrtc::Timestamp> alr_start_time);

    MCNAPI ::std::vector<::webrtc::ProbeClusterConfig> SetBitrates(
        ::webrtc::DataRate  min_bitrate,
        ::webrtc::DataRate  start_bitrate,
        ::webrtc::DataRate  max_bitrate,
        ::webrtc::Timestamp at_time
    );

    MCNAPI ::std::vector<::webrtc::ProbeClusterConfig> SetEstimatedBitrate(
        ::webrtc::DataRate              bitrate,
        ::webrtc::BandwidthLimitedCause bandwidth_limited_cause,
        ::webrtc::Timestamp             at_time
    );

    MCNAPI void SetNetworkStateEstimate(::webrtc::NetworkStateEstimate estimate);

#if defined(LL_PLAT_A)
    MCNAPI bool TimeForAlrProbe(::webrtc::Timestamp at_time) const;

    MCNAPI bool TimeForNetworkStateProbe(::webrtc::Timestamp at_time) const;

    MCNAPI bool TimeForNextRepeatedInitialProbe(::webrtc::Timestamp at_time) const;

    MCNAPI void UpdateState(::webrtc::ProbeController::State new_state);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProbeController(::webrtc::ProbeController const&) = default;

    ::webrtc::ProbeController& operator=(::webrtc::ProbeController const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProbeController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const* key_value_config, ::webrtc::RtcEventLog* event_log);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
