#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/webrtc/PortPrunePolicy.h"
#include "mc/external/webrtc/VpnPreference.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
namespace webrtc { class Candidate; }
namespace webrtc { class CandidateStats; }
namespace webrtc { class NetworkMask; }
namespace webrtc { class PortAllocatorSession; }
namespace webrtc { class SocketAddress; }
namespace webrtc { class StaticStunServer; }
namespace webrtc { class TurnCustomizer; }
namespace webrtc { struct IceParameters; }
namespace webrtc { struct RelayServerConfig; }
// clang-format on

namespace webrtc {

class PortAllocator : public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkbaf2e4;
    ::ll::UntypedStorage<1, 1>                     mUnk13b5df;
    ::ll::UntypedStorage<4, 4>                     mUnk6ba500;
    ::ll::UntypedStorage<4, 4>                     mUnk8e1149;
    ::ll::UntypedStorage<4, 4>                     mUnke9333e;
    ::ll::UntypedStorage<4, 4>                     mUnk38ff3d;
    ::ll::UntypedStorage<4, 4>                     mUnk574ea3;
    ::ll::UntypedStorage<1, 1>                     mUnk9c4b4e;
    ::ll::UntypedStorage<4, 4>                     mUnkba2908;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd01e9a;
    ::ll::UntypedStorage<1, 1>                     mUnk4f8def;
    ::ll::UntypedStorage<4, 4>                     mUnk53838e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkde6f18;
    ::ll::UntypedStorage<8, 24>                    mUnkd44ff0;
    ::ll::UntypedStorage<8, 24>                    mUnk6fb6b1;
    ::ll::UntypedStorage<4, 4>                     mUnka765c1;
    ::ll::UntypedStorage<8, 24>                    mUnk493b7e;
    ::ll::UntypedStorage<4, 4>                     mUnk393dda;
    ::ll::UntypedStorage<8, 8>                     mUnk6b8f14;
    ::ll::UntypedStorage<4, 8>                     mUnkae22d6;
    ::ll::UntypedStorage<1, 1>                     mUnkcaf361;
    ::ll::UntypedStorage<8, 8>                     mUnk14ead2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PortAllocator() /*override*/;

    virtual void Initialize();

    virtual void set_restrict_ice_credentials_change(bool value);

    virtual void SetNetworkIgnoreMask(int network_ignore_mask) = 0;

    virtual void SetVpnPreference(::webrtc::VpnPreference preference);

    virtual void SetVpnList(::std::vector<::webrtc::NetworkMask> const& vpn_list);

    virtual void GetCandidateStatsFromPooledSessions(::std::vector<::webrtc::CandidateStats>* candidate_stats_list);

    virtual ::webrtc::PortAllocatorSession* CreateSessionInternal(
        ::std::string_view content_name,
        int                component,
        ::std::string_view ice_ufrag,
        ::std::string_view ice_pwd
    ) = 0;

    virtual bool MdnsObfuscationEnabled() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PortAllocator();

    MCNAPI ::std::unique_ptr<::webrtc::PortAllocatorSession> CreateSession(
        ::std::string_view content_name,
        int                component,
        ::std::string_view ice_ufrag,
        ::std::string_view ice_pwd
    );

    MCNAPI void DiscardCandidatePool();

#if !defined(LL_PLAT_A)
    MCNAPI ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::unique_ptr<::webrtc::PortAllocatorSession>>>>
    FindPooledSession(::webrtc::IceParameters const* ice_credentials) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::__wrap_iter<::std::unique_ptr<::webrtc::PortAllocatorSession> const*>
    FindPooledSession(::webrtc::IceParameters const* ice_credentials) const;
#endif

    MCNAPI ::std::vector<::webrtc::IceParameters> GetPooledIceCredentials();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::PortAllocatorSession const* GetPooledSession(::webrtc::IceParameters const* ice_credentials) const;
#endif

    MCNAPI ::webrtc::Candidate SanitizeCandidate(::webrtc::Candidate const& c) const;

    MCNAPI void SetCandidateFilter(uint filter);

#if defined(LL_PLAT_A)
    MCNAPI bool SetConfiguration(
        ::std::set<::webrtc::SocketAddress> const&                                stun_servers,
        ::std::vector<::webrtc::RelayServerConfig> const&                         turn_servers,
        ::std::vector<::std::shared_ptr<::webrtc::StaticStunServer const>> const& static_stun_servers,
        int                                                                       candidate_pool_size,
        bool                                                                      prune_turn_ports,
        ::webrtc::TurnCustomizer*                                                 turn_customizer,
        ::std::optional<int> const&                                               stun_candidate_keepalive_interval
    );
#endif

    MCNAPI bool SetConfiguration(
        ::std::set<::webrtc::SocketAddress> const&                                stun_servers,
        ::std::vector<::webrtc::RelayServerConfig> const&                         turn_servers,
        ::std::vector<::std::shared_ptr<::webrtc::StaticStunServer const>> const& static_stun_servers,
        int                                                                       candidate_pool_size,
        ::webrtc::PortPrunePolicy                                                 turn_port_prune_policy,
        ::webrtc::TurnCustomizer*                                                 turn_customizer,
        ::std::optional<int> const&                                               stun_candidate_keepalive_interval
    );

    MCNAPI ::std::unique_ptr<::webrtc::PortAllocatorSession> TakePooledSession(
        ::std::string_view content_name,
        int                component,
        ::std::string_view ice_ufrag,
        ::std::string_view ice_pwd
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PortAllocator& operator=(PortAllocator const&);
    PortAllocator(PortAllocator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $Initialize();

    MCNAPI void $set_restrict_ice_credentials_change(bool value);

    MCNAPI void $SetVpnPreference(::webrtc::VpnPreference preference);

    MCNAPI void $SetVpnList(::std::vector<::webrtc::NetworkMask> const& vpn_list);

    MCNAPI void $GetCandidateStatsFromPooledSessions(::std::vector<::webrtc::CandidateStats>* candidate_stats_list);

    MCNAPI bool $MdnsObfuscationEnabled() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
