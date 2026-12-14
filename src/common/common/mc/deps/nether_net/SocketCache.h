#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class PacketSocketFactory; }
namespace webrtc { class SocketAddress; }
// clang-format on

namespace NetherNet {

class SocketCache {
public:
    // SocketCache inner types declare
    // clang-format off
    struct SocketPool;
    // clang-format on

    // SocketCache inner types define
    using PortToSocketMap = ::brstd::flat_map<
        ushort,
        ::std::weak_ptr<::webrtc::AsyncPacketSocket>,
        ::std::less<ushort>,
        ::std::vector<ushort>,
        ::std::vector<::std::weak_ptr<::webrtc::AsyncPacketSocket>>>;

    struct SocketPool {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 48> mUnk72f34e;
        ::ll::UntypedStorage<4, 4>  mUnk88c4ff;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SocketPool& operator=(SocketPool const&);
        SocketPool();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkfcd675;
    ::ll::UntypedStorage<8, 48> mUnke9fe17;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SocketCache(::webrtc::PacketSocketFactory* socketFactory);

    MCNAPI ~SocketCache();
#endif

    MCNAPI ::std::unique_ptr<::webrtc::AsyncPacketSocket> _tryCreateSocket(
        ::webrtc::SocketAddress const& address,
        ushort                         minPort,
        ushort                         maxPort,
        ::brstd::flat_map<
            ushort,
            ::std::weak_ptr<::webrtc::AsyncPacketSocket>,
            ::std::less<ushort>,
            ::std::vector<ushort>,
            ::std::vector<::std::weak_ptr<::webrtc::AsyncPacketSocket>>>& ports
    );

    MCNAPI ::std::shared_ptr<::webrtc::AsyncPacketSocket>
    createGlobalUdpSocket(::webrtc::SocketAddress const& address, ushort minPort, ushort maxPort);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit SocketCache(::webrtc::PacketSocketFactory* socketFactory);

    ~SocketCache() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SocketCache& operator=(SocketCache const&);
    SocketCache();
#endif

#if defined(LL_PLAT_A)
    SocketCache& operator=(SocketCache const&);
    SocketCache();
    SocketCache(SocketCache const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::PacketSocketFactory* socketFactory);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace NetherNet
