#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ProtocolType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class SocketAddress; }
namespace webrtc { class StaticStunServer; }
namespace webrtc { struct RelayServerConfig; }
// clang-format on

namespace webrtc {

struct PortConfiguration {
public:
    // PortConfiguration inner types define
    using RelayList = ::std::vector<::webrtc::RelayServerConfig>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkb2e2a3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkfece5f;
    ::ll::UntypedStorage<8, 24>                    mUnk8fea5a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkba339c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2b818c;
    ::ll::UntypedStorage<1, 1>                     mUnk95606c;
    ::ll::UntypedStorage<8, 24>                    mUnk3d1e3e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PortConfiguration(
        ::std::set<::webrtc::SocketAddress> const&                                stun_servers,
        ::std::vector<::std::shared_ptr<::webrtc::StaticStunServer const>> const& static_stun_servers_,
        ::std::string_view                                                        username,
        ::std::string_view                                                        password,
        ::webrtc::FieldTrialsView const*                                          field_trials
    );

#if defined(LL_PLAT_A)
    MCNAPI ~PortConfiguration();

    MCNAPI void AddRelay(::webrtc::RelayServerConfig const& config);
#endif

    MCNAPI ::std::set<::webrtc::SocketAddress> GetRelayServerAddresses(::webrtc::ProtocolType type) const;

    MCNAPI ::std::set<::webrtc::SocketAddress> StunServers();

#if defined(LL_PLAT_A)
    MCNAPI bool SupportsProtocol(::webrtc::ProtocolType type) const;

    MCNAPI bool SupportsProtocol(::webrtc::RelayServerConfig const& relay, ::webrtc::ProtocolType type) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PortConfiguration& operator=(PortConfiguration const&);
    PortConfiguration();
#endif

#if defined(LL_PLAT_A)
    PortConfiguration& operator=(PortConfiguration const&);
    PortConfiguration();
    PortConfiguration(PortConfiguration const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::set<::webrtc::SocketAddress> const&                                stun_servers,
        ::std::vector<::std::shared_ptr<::webrtc::StaticStunServer const>> const& static_stun_servers_,
        ::std::string_view                                                        username,
        ::std::string_view                                                        password,
        ::webrtc::FieldTrialsView const*                                          field_trials
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
