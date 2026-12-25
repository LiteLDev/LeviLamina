#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/BasicPacketSocketFactory.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AsyncDnsResolverInterface; }
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class SocketAddress; }
namespace webrtc { class SocketFactory; }
namespace webrtc { class TaskQueueBase; }
// clang-format on

namespace NetherNet {

class PacketSocketFactory : public ::webrtc::BasicPacketSocketFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk69d25f;
    ::ll::UntypedStorage<8, 16> mUnk6de68f;
    ::ll::UntypedStorage<8, 8>  mUnk9d634d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PacketSocketFactory() /*override*/;

    virtual ::std::unique_ptr<::webrtc::AsyncPacketSocket>
    CreateUdpSocket(::webrtc::SocketAddress const& address, ushort min_port, ushort max_port) /*override*/;

    virtual ::std::shared_ptr<::webrtc::AsyncPacketSocket>
    CreateGlobalUdpSocket(::webrtc::SocketAddress const& address, ushort minPort, ushort maxPort) /*override*/;

    virtual ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface> CreateAsyncDnsResolver() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacketSocketFactory(::webrtc::SocketFactory* socketFactory, ::webrtc::TaskQueueBase* workerThread);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketSocketFactory& operator=(PacketSocketFactory const&);
    PacketSocketFactory();
    PacketSocketFactory(PacketSocketFactory const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::SocketFactory* socketFactory, ::webrtc::TaskQueueBase* workerThread);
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
    MCNAPI ::std::unique_ptr<::webrtc::AsyncPacketSocket>
    $CreateUdpSocket(::webrtc::SocketAddress const& address, ushort min_port, ushort max_port);

    MCNAPI ::std::shared_ptr<::webrtc::AsyncPacketSocket>
    $CreateGlobalUdpSocket(::webrtc::SocketAddress const& address, ushort minPort, ushort maxPort);

    MCNAPI ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface> $CreateAsyncDnsResolver();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace NetherNet
