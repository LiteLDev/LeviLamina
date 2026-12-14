#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
namespace webrtc { class Candidate; }
namespace webrtc { class CandidateStats; }
namespace webrtc { class PortInterface; }
// clang-format on

namespace webrtc {

class PortAllocatorSession : public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnka6ef92;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk5de67d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk21ab9c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk17d0ff;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk2e7d50;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk3365d3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk7edbb0;
    ::ll::UntypedStorage<4, 4>                     mUnk2df392;
    ::ll::UntypedStorage<4, 4>                     mUnkf0ec2f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfac926;
    ::ll::UntypedStorage<4, 4>                     mUnk24cee6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9a4d7b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk844260;
    ::ll::UntypedStorage<1, 1>                     mUnk94d8d7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PortAllocatorSession() /*override*/;

    virtual void SetCandidateFilter(uint filter) = 0;

    virtual void StartGettingPorts() = 0;

    virtual void StopGettingPorts() = 0;

    virtual bool IsGettingPorts() = 0;

    virtual void ClearGettingPorts() = 0;

    virtual bool IsCleared() const;

    virtual bool IsStopped() const;

    virtual void RegatherOnFailedNetworks();

    virtual void GetCandidateStatsFromReadyPorts(::std::vector<::webrtc::CandidateStats>* candidate_stats_list) const;

    virtual void SetStunKeepaliveIntervalForReadyPorts(::std::optional<int> const& stun_keepalive_interval);

    virtual ::std::vector<::webrtc::PortInterface*> ReadyPorts() const = 0;

    virtual ::std::vector<::webrtc::Candidate> ReadyCandidates() const = 0;

    virtual bool CandidatesAllocationDone() const = 0;

    virtual void PruneAllPorts();

    virtual uint generation();

    virtual void set_generation(uint generation);

    virtual void UpdateIceParametersInternal();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PortAllocatorSession(
        ::std::string_view content_name,
        int                component,
        ::std::string_view ice_ufrag,
        ::std::string_view ice_pwd,
        uint               flags
    );

    MCNAPI void SetIceParameters(
        ::std::string_view content_name,
        int                component,
        ::std::string_view ice_ufrag,
        ::std::string_view ice_pwd
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PortAllocatorSession& operator=(PortAllocatorSession const&);
    PortAllocatorSession();
    PortAllocatorSession(PortAllocatorSession const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string_view content_name,
        int                component,
        ::std::string_view ice_ufrag,
        ::std::string_view ice_pwd,
        uint               flags
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $IsCleared() const;

    MCNAPI bool $IsStopped() const;

    MCNAPI void $RegatherOnFailedNetworks();

    MCNAPI void $GetCandidateStatsFromReadyPorts(::std::vector<::webrtc::CandidateStats>* candidate_stats_list) const;

    MCNAPI void $SetStunKeepaliveIntervalForReadyPorts(::std::optional<int> const& stun_keepalive_interval);

    MCNAPI void $PruneAllPorts();

    MCNAPI uint $generation();

    MCNAPI void $set_generation(uint generation);

    MCNAPI void $UpdateIceParametersInternal();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
