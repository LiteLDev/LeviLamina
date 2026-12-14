#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/IceRegatheringReason.h"
#endif
#include "mc/external/webrtc/PortAllocatorSession.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AllocationSequence; }
namespace webrtc { class BasicPortAllocator; }
namespace webrtc { class Candidate; }
namespace webrtc { class CandidateStats; }
namespace webrtc { class Network; }
namespace webrtc { class Port; }
namespace webrtc { class PortInterface; }
#if defined(LL_PLAT_A)
namespace webrtc { struct IceCandidateErrorEvent; }
#endif
namespace webrtc { struct PortConfiguration; }
// clang-format on

namespace webrtc {

class BasicPortAllocatorSession : public ::webrtc::PortAllocatorSession {
public:
    // BasicPortAllocatorSession inner types declare
    // clang-format off
    class PortData;
    // clang-format on

    // BasicPortAllocatorSession inner types define
    class PortData {
    public:
        // PortData inner types define
        enum class State : LL_PLATVAL_CA(int, uint){
            STATE_INPROGRESS = 0,
            STATE_COMPLETE   = 1,
            STATE_ERROR      = 2,
            STATE_PRUNED     = 3,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk240cbb;
        ::ll::UntypedStorage<8, 8> mUnk2d7a86;
        ::ll::UntypedStorage<1, 1> mUnk21a1d8;
        ::ll::UntypedStorage<4, 4> mUnkb77f67;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PortData() = default;

        PortData(::webrtc::Port*, ::webrtc::AllocationSequence*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PortData& operator=(PortData const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk6ccd78;
    ::ll::UntypedStorage<8, 8>  mUnkda5493;
    ::ll::UntypedStorage<8, 8>  mUnke9cccf;
    ::ll::UntypedStorage<1, 1>  mUnk2ae5ec;
    ::ll::UntypedStorage<1, 1>  mUnk9e71fb;
    ::ll::UntypedStorage<1, 1>  mUnkee2490;
    ::ll::UntypedStorage<8, 24> mUnke17d07;
    ::ll::UntypedStorage<8, 24> mUnkda4805;
    ::ll::UntypedStorage<8, 24> mUnkbe8d3d;
    ::ll::UntypedStorage<8, 24> mUnk8ba1f1;
    ::ll::UntypedStorage<4, 4>  mUnk61f462;
    ::ll::UntypedStorage<4, 4>  mUnk34dda9;
    ::ll::UntypedStorage<4, 4>  mUnk7e75af;
    ::ll::UntypedStorage<4, 4>  mUnk1d49d8;
    ::ll::UntypedStorage<8, 8>  mUnkcbce62;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BasicPortAllocatorSession() /*override*/;

    virtual ::webrtc::BasicPortAllocator* allocator();

    virtual void SetCandidateFilter(uint filter) /*override*/;

    virtual void StartGettingPorts() /*override*/;

    virtual void StopGettingPorts() /*override*/;

    virtual void ClearGettingPorts() /*override*/;

    virtual bool IsGettingPorts() /*override*/;

    virtual bool IsCleared() const /*override*/;

    virtual bool IsStopped() const /*override*/;

    virtual ::std::vector<::webrtc::PortInterface*> ReadyPorts() const /*override*/;

    virtual ::std::vector<::webrtc::Candidate> ReadyCandidates() const /*override*/;

    virtual bool CandidatesAllocationDone() const /*override*/;

    virtual void RegatherOnFailedNetworks() /*override*/;

    virtual void GetCandidateStatsFromReadyPorts(::std::vector<::webrtc::CandidateStats>* candidate_stats_list) const
        /*override*/;

    virtual void
    SetStunKeepaliveIntervalForReadyPorts(::std::optional<int> const& stun_keepalive_interval) /*override*/;

    virtual void PruneAllPorts() /*override*/;

    virtual void UpdateIceParametersInternal() /*override*/;

    virtual void GetPortConfigurations();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BasicPortAllocatorSession(
        ::webrtc::BasicPortAllocator* allocator,
        ::std::string_view            content_name,
        int                           component,
        ::std::string_view            ice_ufrag,
        ::std::string_view            ice_pwd
    );

    MCNAPI void AddAllocatedPort(::webrtc::Port* port, ::webrtc::AllocationSequence* seq);

#if defined(LL_PLAT_A)
    MCNAPI void AllocatePorts();
#endif

    MCNAPI bool CandidatePairable(::webrtc::Candidate const& c, ::webrtc::Port const* port) const;

#if defined(LL_PLAT_A)
    MCNAPI bool CheckCandidateFilter(::webrtc::Candidate const& c) const;
#endif

    MCNAPI void ConfigReady(::std::unique_ptr<::webrtc::PortConfiguration> config);

#if defined(LL_PLAT_A)
    MCNAPI void ConfigReady(::webrtc::PortConfiguration* config);

    MCNAPI void
    DisableEquivalentPhases(::webrtc::Network const* network, ::webrtc::PortConfiguration* config, uint* flags);
#endif

    MCNAPI void DoAllocate();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::BasicPortAllocatorSession::PortData* FindPort(::webrtc::Port* port);

    MCNAPI ::webrtc::Port* GetBestTurnPortForNetwork(::std::string_view network_name) const;
#endif

    MCNAPI void GetCandidatesFromPort(
        ::webrtc::BasicPortAllocatorSession::PortData const& data,
        ::std::vector<::webrtc::Candidate>*                  candidates
    ) const;

    MCNAPI ::std::vector<::webrtc::Network const*> GetFailedNetworks();

    MCNAPI ::std::vector<::webrtc::Network const*> GetNetworks();

    MCNAPI ::std::vector<::webrtc::BasicPortAllocatorSession::PortData*>
    GetUnprunedPorts(::std::vector<::webrtc::Network const*> const& networks);

    MCNAPI void MaybeSignalCandidatesAllocationDone();

#if defined(LL_PLAT_A)
    MCNAPI void OnAllocate(int allocation_epoch);

    MCNAPI void OnAllocationSequenceObjectsCreated();

    MCNAPI void OnCandidateError(::webrtc::Port* port, ::webrtc::IceCandidateErrorEvent const& event);
#endif

    MCNAPI void OnCandidateReady(::webrtc::Port* port, ::webrtc::Candidate const& c);

#if defined(LL_PLAT_A)
    MCNAPI void OnConfigReady(::std::unique_ptr<::webrtc::PortConfiguration> config);

    MCNAPI void OnConfigStop();
#endif

    MCNAPI void OnNetworksChanged();

#if defined(LL_PLAT_A)
    MCNAPI void OnPortAllocationComplete();
#endif

    MCNAPI void OnPortComplete(::webrtc::Port* port);

#if defined(LL_PLAT_A)
    MCNAPI void OnPortDestroyed(::webrtc::PortInterface* port);
#endif

    MCNAPI void OnPortError(::webrtc::Port* port);

    MCNAPI bool PruneNewlyPairableTurnPort(::webrtc::BasicPortAllocatorSession::PortData* newly_pairable_port_data);

    MCNAPI void
    PrunePortsAndRemoveCandidates(::std::vector<::webrtc::BasicPortAllocatorSession::PortData*> const& port_data_list);

    MCNAPI bool PruneTurnPorts(::webrtc::Port* newly_pairable_turn_port);

#if defined(LL_PLAT_A)
    MCNAPI void
    Regather(::std::vector<::webrtc::Network const*> const& networks, ::webrtc::IceRegatheringReason reason);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BasicPortAllocatorSession& operator=(BasicPortAllocatorSession const&);
    BasicPortAllocatorSession();
    BasicPortAllocatorSession(BasicPortAllocatorSession const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::webrtc::Network const*>
    SelectIPv6Networks(::std::vector<::webrtc::Network const*>& all_ipv6_networks, int max_ipv6_networks);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::BasicPortAllocator* allocator,
        ::std::string_view            content_name,
        int                           component,
        ::std::string_view            ice_ufrag,
        ::std::string_view            ice_pwd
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
    MCNAPI ::webrtc::BasicPortAllocator* $allocator();

    MCNAPI void $SetCandidateFilter(uint filter);

    MCNAPI void $StartGettingPorts();

    MCNAPI void $StopGettingPorts();

    MCNAPI void $ClearGettingPorts();

    MCNAPI bool $IsGettingPorts();

    MCNAPI bool $IsCleared() const;

    MCNAPI bool $IsStopped() const;

    MCNAPI ::std::vector<::webrtc::PortInterface*> $ReadyPorts() const;

    MCNAPI ::std::vector<::webrtc::Candidate> $ReadyCandidates() const;

    MCNAPI bool $CandidatesAllocationDone() const;

    MCNAPI void $RegatherOnFailedNetworks();

    MCNAPI void $GetCandidateStatsFromReadyPorts(::std::vector<::webrtc::CandidateStats>* candidate_stats_list) const;

    MCNAPI void $SetStunKeepaliveIntervalForReadyPorts(::std::optional<int> const& stun_keepalive_interval);

    MCNAPI void $PruneAllPorts();

    MCNAPI void $UpdateIceParametersInternal();

    MCNAPI void $GetPortConfigurations();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
