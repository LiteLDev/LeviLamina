#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/BandwidthUsage.h"
#include "mc/external/webrtc/DelayIncreaseDetectorInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class NetworkStatePredictor; }
// clang-format on

namespace webrtc {

class TrendlineEstimator : public ::webrtc::DelayIncreaseDetectorInterface {
public:
    // TrendlineEstimator inner types declare
    // clang-format off
    struct PacketTiming;
    // clang-format on

    // TrendlineEstimator inner types define
    struct PacketTiming {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnke69a57;
        ::ll::UntypedStorage<8, 8> mUnk80f780;
        ::ll::UntypedStorage<8, 8> mUnk7cc81d;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PacketTiming(double, double, double);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PacketTiming& operator=(PacketTiming const&);
        PacketTiming();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>                    mUnk6fb0cb;
    ::ll::UntypedStorage<8, 8>                     mUnk520a47;
    ::ll::UntypedStorage<8, 8>                     mUnkc318f1;
    ::ll::UntypedStorage<4, 4>                     mUnk6db249;
    ::ll::UntypedStorage<8, 8>                     mUnk8752be;
    ::ll::UntypedStorage<8, 8>                     mUnkf3a321;
    ::ll::UntypedStorage<8, 8>                     mUnk6abf67;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnk93397b;
    ::ll::UntypedStorage<8, 8>                     mUnkd8dc3c;
    ::ll::UntypedStorage<8, 8>                     mUnk2353b6;
    ::ll::UntypedStorage<8, 8>                     mUnke91974;
    ::ll::UntypedStorage<8, 8>                     mUnk7003bf;
    ::ll::UntypedStorage<8, 8>                     mUnk1da332;
    ::ll::UntypedStorage<8, 8>                     mUnk57c52f;
    ::ll::UntypedStorage<8, 8>                     mUnkbfd83f;
    ::ll::UntypedStorage<8, 8>                     mUnk37fd64;
    ::ll::UntypedStorage<4, 4>                     mUnk36c965;
    ::ll::UntypedStorage<4, 4>                     mUnk6091a9;
    ::ll::UntypedStorage<4, 4>                     mUnkde7120;
    ::ll::UntypedStorage<8, 8>                     mUnk9eb42c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TrendlineEstimator() /*override*/;

    virtual void Update(
        double recv_delta_ms,
        double send_delta_ms,
        int64  send_time_ms,
        int64  arrival_time_ms,
        uint64 packet_size,
        bool   calculated_deltas
    ) /*override*/;

    virtual ::webrtc::BandwidthUsage State() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TrendlineEstimator(
        ::webrtc::FieldTrialsView const& key_value_config,
        ::webrtc::NetworkStatePredictor* network_state_predictor
    );

    MCNAPI void Detect(double trend, double ts_delta, int64 now_ms);

#if defined(LL_PLAT_A)
    MCNAPI void UpdateThreshold(double modified_trend, int64 now_ms);
#endif

    MCNAPI void UpdateTrendline(double recv_delta_ms, double send_delta_ms, int64, int64 arrival_time_ms, uint64);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TrendlineEstimator(::webrtc::TrendlineEstimator const&) = default;

    ::webrtc::TrendlineEstimator& operator=(::webrtc::TrendlineEstimator const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TrendlineEstimator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::FieldTrialsView const& key_value_config,
        ::webrtc::NetworkStatePredictor* network_state_predictor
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
    MCNAPI void $Update(
        double recv_delta_ms,
        double send_delta_ms,
        int64  send_time_ms,
        int64  arrival_time_ms,
        uint64 packet_size,
        bool   calculated_deltas
    );

    MCNAPI ::webrtc::BandwidthUsage $State() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
