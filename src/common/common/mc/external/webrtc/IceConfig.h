#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ContinualGatheringPolicy.h"
#include "mc/external/webrtc/PeerConnectionInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RTCError; }
// clang-format on

namespace webrtc {

struct IceConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnkdf00c9;
    ::ll::UntypedStorage<4, 8> mUnk48fd69;
    ::ll::UntypedStorage<4, 4> mUnke090a4;
    ::ll::UntypedStorage<1, 1> mUnk2f034e;
    ::ll::UntypedStorage<4, 8> mUnka05ab9;
    ::ll::UntypedStorage<1, 1> mUnkd9be63;
    ::ll::UntypedStorage<1, 1> mUnk5fd657;
    ::ll::UntypedStorage<4, 8> mUnke19a92;
    ::ll::UntypedStorage<4, 8> mUnk792971;
    ::ll::UntypedStorage<4, 4> mUnkc183a3;
    ::ll::UntypedStorage<4, 8> mUnk47b696;
    ::ll::UntypedStorage<4, 8> mUnk390263;
    ::ll::UntypedStorage<4, 8> mUnke01750;
    ::ll::UntypedStorage<4, 8> mUnk727fb9;
    ::ll::UntypedStorage<4, 8> mUnk3cde27;
    ::ll::UntypedStorage<4, 8> mUnk60da0e;
    ::ll::UntypedStorage<4, 8> mUnkb4d975;
    ::ll::UntypedStorage<4, 8> mUnk1a826a;
    ::ll::UntypedStorage<4, 4> mUnkd4f123;
    ::ll::UntypedStorage<1, 1> mUnk15af62;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI IceConfig();

    MCNAPI IceConfig(
        int                                receiving_timeout_ms,
        int                                backup_connection_ping_interval,
        ::webrtc::ContinualGatheringPolicy gathering_policy,
        bool                               prioritize_most_likely_candidate_pairs,
        int                                stable_writable_connection_ping_interval_ms,
        bool                               presume_writable_when_fully_relayed,
        int                                regather_on_failed_networks_interval_ms,
        int                                receiving_switching_delay_ms
    );

    MCNAPI explicit IceConfig(::webrtc::PeerConnectionInterface::RTCConfiguration const& config);

    MCNAPI ~IceConfig();

    MCNAPI ::webrtc::RTCError IsValid() const;

    MCNAPI int backup_connection_ping_interval_or_default() const;

    MCNAPI int ice_check_interval_strong_connectivity_or_default() const;

    MCNAPI int ice_check_interval_weak_connectivity_or_default() const;

    MCNAPI int ice_check_min_interval_or_default() const;

    MCNAPI int ice_inactive_timeout_or_default() const;

    MCNAPI int ice_unwritable_min_checks_or_default() const;

    MCNAPI int ice_unwritable_timeout_or_default() const;

    MCNAPI int receiving_switching_delay_or_default() const;

    MCNAPI int receiving_timeout_or_default() const;

    MCNAPI int regather_on_failed_networks_interval_or_default() const;

    MCNAPI int stable_writable_connection_ping_interval_or_default() const;

    MCNAPI int stun_keepalive_interval_or_default() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IceConfig& operator=(IceConfig const&);
    IceConfig(IceConfig const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(
        int                                receiving_timeout_ms,
        int                                backup_connection_ping_interval,
        ::webrtc::ContinualGatheringPolicy gathering_policy,
        bool                               prioritize_most_likely_candidate_pairs,
        int                                stable_writable_connection_ping_interval_ms,
        bool                               presume_writable_when_fully_relayed,
        int                                regather_on_failed_networks_interval_ms,
        int                                receiving_switching_delay_ms
    );

    MCNAPI void* $constructor(::webrtc::PeerConnectionInterface::RTCConfiguration const& config);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
