#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AsyncTCPSocketBase.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Socket; }
#if defined(LL_PLAT_A)
namespace webrtc { class SocketAddress; }
#endif
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class AsyncTCPSocket : public ::webrtc::AsyncTCPSocketBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AsyncTCPSocket() /*override*/;

    virtual int Send(void const* pv, uint64 cb, ::webrtc::AsyncSocketPacketOptions const& options) /*override*/;

    virtual uint64 ProcessInput(::webrtc::ArrayView<uchar const> data) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AsyncTCPSocket(::webrtc::Socket* socket);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncTCPSocket(::webrtc::AsyncTCPSocket const&) = default;

    ::webrtc::AsyncTCPSocket& operator=(::webrtc::AsyncTCPSocket const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncTCPSocket();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::AsyncTCPSocket* Create(
        ::webrtc::Socket*              socket,
        ::webrtc::SocketAddress const& bind_address,
        ::webrtc::SocketAddress const& remote_address
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::Socket* socket);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $Send(void const* pv, uint64 cb, ::webrtc::AsyncSocketPacketOptions const& options);

    MCNAPI uint64 $ProcessInput(::webrtc::ArrayView<uchar const> data);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
