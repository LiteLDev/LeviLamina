#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StaticStunServer.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IPAddress; }
namespace webrtc { class SocketAddress; }
// clang-format on

namespace NetherNet {

class PortRangeStunServer : public ::webrtc::StaticStunServer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk8be6f1;
    ::ll::UntypedStorage<2, 2>  mUnk8d0063;
    ::ll::UntypedStorage<2, 2>  mUnk99de46;
    ::ll::UntypedStorage<8, 32> mUnk5a5c2d;
    ::ll::UntypedStorage<4, 4>  mUnk2b3bc4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::optional<::webrtc::SocketAddress> Reflect(::webrtc::SocketAddress const& local) const /*override*/;

    virtual ~PortRangeStunServer() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PortRangeStunServer(::webrtc::IPAddress, ushort, ushort, ::webrtc::IPAddress, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PortRangeStunServer& operator=(PortRangeStunServer const&);
    PortRangeStunServer();
    PortRangeStunServer(PortRangeStunServer const&);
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
    MCNAPI ::std::optional<::webrtc::SocketAddress> $Reflect(::webrtc::SocketAddress const& local) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace NetherNet
