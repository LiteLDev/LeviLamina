#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ProtocolType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SocketAddress; }
// clang-format on

namespace webrtc {

struct RelayServerConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk162fd5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 48)> mUnk1522b1;
    ::ll::UntypedStorage<4, 4>                     mUnk7061ab;
    ::ll::UntypedStorage<8, 24>                    mUnk821654;
    ::ll::UntypedStorage<8, 24>                    mUnk11fac9;
    ::ll::UntypedStorage<8, 8>                     mUnkbebe7f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5040fd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RelayServerConfig();

#if defined(LL_PLAT_A)
    MCNAPI RelayServerConfig(
        ::std::string_view     address,
        int                    port,
        ::std::string_view     username,
        ::std::string_view     password,
        ::webrtc::ProtocolType proto
    );

    MCNAPI RelayServerConfig(
        ::std::string_view     address,
        int                    port,
        ::std::string_view     username,
        ::std::string_view     password,
        ::webrtc::ProtocolType proto,
        bool                   secure
    );
#endif

    MCNAPI RelayServerConfig(
        ::webrtc::SocketAddress const& address,
        ::std::string_view             username,
        ::std::string_view             password,
        ::webrtc::ProtocolType         proto
    );

    MCNAPI RelayServerConfig(::webrtc::RelayServerConfig const&);

    MCNAPI ~RelayServerConfig();

    MCNAPI ::webrtc::RelayServerConfig& operator=(::webrtc::RelayServerConfig const&);

#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::webrtc::RelayServerConfig const& o) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RelayServerConfig(
        ::std::string_view     address,
        int                    port,
        ::std::string_view     username,
        ::std::string_view     password,
        ::webrtc::ProtocolType proto
    );

    RelayServerConfig(
        ::std::string_view     address,
        int                    port,
        ::std::string_view     username,
        ::std::string_view     password,
        ::webrtc::ProtocolType proto,
        bool                   secure
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view     address,
        int                    port,
        ::std::string_view     username,
        ::std::string_view     password,
        ::webrtc::ProtocolType proto
    );

    MCNAPI void* $constructor(
        ::std::string_view     address,
        int                    port,
        ::std::string_view     username,
        ::std::string_view     password,
        ::webrtc::ProtocolType proto,
        bool                   secure
    );
#endif

    MCNAPI void* $constructor(
        ::webrtc::SocketAddress const& address,
        ::std::string_view             username,
        ::std::string_view             password,
        ::webrtc::ProtocolType         proto
    );

    MCNAPI void* $constructor(::webrtc::RelayServerConfig const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
