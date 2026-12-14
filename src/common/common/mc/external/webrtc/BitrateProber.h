#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataSize; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct PacedPacketInfo; }
namespace webrtc { struct ProbeClusterConfig; }
// clang-format on

namespace webrtc {

class BitrateProber {
public:
    // BitrateProber inner types declare
    // clang-format off
    struct ProbeCluster;
    // clang-format on

    // BitrateProber inner types define
    enum class ProbingState : int {
        kDisabled = 0,
        kInactive = 1,
        kActive   = 2,
    };

    struct ProbeCluster {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnkd2229b;
        ::ll::UntypedStorage<4, 4>  mUnk8f8c35;
        ::ll::UntypedStorage<4, 4>  mUnk80747d;
        ::ll::UntypedStorage<8, 8>  mUnkcbb969;
        ::ll::UntypedStorage<8, 8>  mUnk89e210;
        ::ll::UntypedStorage<8, 8>  mUnkb32cad;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ProbeCluster& operator=(ProbeCluster const&);
        ProbeCluster();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                       mUnk8bc150;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>   mUnkbff350;
    ::ll::UntypedStorage<8, 8>                       mUnkd1c8b5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(168, 152)> mUnka24b5c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit BitrateProber(::webrtc::FieldTrialsView const& field_trials);

    MCNAPI ~BitrateProber();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::Timestamp CalculateNextProbeTime(::webrtc::BitrateProber::ProbeCluster const& cluster) const;
#endif

    MCNAPI void CreateProbeCluster(::webrtc::ProbeClusterConfig const& cluster_config);

    MCNAPI ::std::optional<::webrtc::PacedPacketInfo> CurrentCluster(::webrtc::Timestamp now);

    MCNAPI void MaybeSetActiveState(::webrtc::DataSize packet_size);

    MCNAPI ::webrtc::Timestamp NextProbeTime(::webrtc::Timestamp) const;

    MCNAPI void OnIncomingPacket(::webrtc::DataSize packet_size);

    MCNAPI void ProbeSent(::webrtc::Timestamp now, ::webrtc::DataSize size);

#if defined(LL_PLAT_A)
    MCNAPI bool ReadyToSetActiveState(::webrtc::DataSize packet_size) const;
#endif

    MCNAPI ::webrtc::DataSize RecommendedMinProbeSize() const;

    MCNAPI void SetAllowProbeWithoutMediaPacket(bool allow);

#if defined(LL_PLAT_A)
    MCNAPI void SetEnabled(bool enable);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BitrateProber& operator=(BitrateProber const&);
    BitrateProber();
    BitrateProber(BitrateProber const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const& field_trials);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
